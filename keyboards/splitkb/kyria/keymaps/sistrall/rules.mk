# General configurations
#
# See: https://docs.qmk.fm/#/squeezing_avr?id=rulesmk-settings
LTO_ENABLE = yes
CONSOLE_ENABLE = no
COMMAND_ENABLE = no
ENCODER_ENABLE = no

# Microcontroller configuration
#
# My Kyria is using an Elite-C v4 microcontroller,
# that comes with a DFU bootloader.
BOOTLOADER = atmel-dfu

# No mouse keys, 'cause I like using a real mouse
MOUSEKEY_ENABLE = no

RGBLIGHT_ENABLE = yes      # Enable keyboard RGB underglow

OLED_ENABLE = yes
OLED_DRIVER = ssd1306
