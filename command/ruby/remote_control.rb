class Light
  def on
    puts "Light is on"
  end

  def off
    puts "Light is off"
  end
end

class LightOnCommand
  def initialize(light)
    @light = light
  end

  def execute
    @light.on
  end

  def undo
    @light.off
  end
end

class LightOffCommand
  def initialize(light)
    @light = light
  end

  def execute
    @light.off
  end

  def undo
    @light.on
  end
end

class RemoteControl
  def initialize
    @history = []
  end

  def invoke(cmd)
    cmd.execute
    @history.push(cmd)
  end

  def undo
    if @history.empty?
      puts "Nothing to undo"
      return
    end
    cmd = @history.pop
    cmd.undo
  end
end

light = Light.new
remote = RemoteControl.new

remote.invoke(LightOnCommand.new(light))
remote.invoke(LightOffCommand.new(light))
remote.undo
remote.undo
