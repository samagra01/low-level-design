# State - behavior changes with internal state

class IdleState
  def initialize(machine)
    @machine = machine
  end

  def insert_coin
    puts "Coin inserted."
    @machine.state = HasCoinState.new(@machine)
  end

  def select_item(_item)
    puts "Insert coin first."
  end

  def dispense
    puts "Insert coin first."
  end
end

class HasCoinState
  def initialize(machine)
    @machine = machine
  end

  def insert_coin
    puts "Already have coin."
  end

  def select_item(item)
    puts "Selected: #{item}"
    @machine.selected_item = item
    @machine.state = DispensingState.new(@machine)
  end

  def dispense
    puts "Select item first."
  end
end

class DispensingState
  def initialize(machine)
    @machine = machine
  end

  def insert_coin
    puts "Dispensing..."
  end

  def select_item(_item)
    puts "Already selected."
  end

  def dispense
    puts "Dispensing #{@machine.selected_item}"
    @machine.state = IdleState.new(@machine)
  end
end

class VendingMachine
  attr_accessor :state, :selected_item

  def initialize
    @state = IdleState.new(self)
    @selected_item = ""
  end

  def insert_coin
    @state.insert_coin
  end

  def select_item(item)
    @state.select_item(item)
  end

  def dispense
    @state.dispense
  end
end

# usage
vm = VendingMachine.new
vm.select_item("Coke")
vm.insert_coin
vm.select_item("Coke")
vm.dispense
