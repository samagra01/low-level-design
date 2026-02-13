# Singleton - using Ruby's built-in Singleton module

require 'singleton'

class AppConfig
  include Singleton

  attr_accessor :environment, :debug

  def initialize
    @environment = "development"
    @debug = true
  end

  def self.config
    instance
  end
end

# usage: AppConfig.instance or AppConfig.config
