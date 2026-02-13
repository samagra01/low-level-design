# Abstract Factory - UI themes

class Button
  def render
    raise NotImplementedError
  end
end

class TextField
  def render
    raise NotImplementedError
  end
end

# Light theme
class LightButton < Button
  def render
    puts "[Light Button]"
  end
end

class LightTextField < TextField
  def render
    puts "[Light TextField]"
  end
end

# Dark theme
class DarkButton < Button
  def render
    puts "[Dark Button]"
  end
end

class DarkTextField < TextField
  def render
    puts "[Dark TextField]"
  end
end

class UIFactory
  def create_button
    raise NotImplementedError
  end

  def create_text_field
    raise NotImplementedError
  end
end

class LightUIFactory < UIFactory
  def create_button
    LightButton.new
  end

  def create_text_field
    LightTextField.new
  end
end

class DarkUIFactory < UIFactory
  def create_button
    DarkButton.new
  end

  def create_text_field
    DarkTextField.new
  end
end

# usage
factory = DarkUIFactory.new
factory.create_button.render
factory.create_text_field.render
