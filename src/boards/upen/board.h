

#ifndef _CUSTOM_NRF52840_QFN48_UART_H
#define _CUSTOM_NRF52840_QFN48_UART_H

/*------------------------------------------------------------------*/
/* LED (None on GPIO; LED1 on your PCB is wired to MCP73831 STAT)
 *------------------------------------------------------------------*/
#define LEDS_NUMBER           0
#define LED_STATE_ON          1

/*------------------------------------------------------------------*/
/* BUTTON
 * - BUTTON_DFU: SW4 (RIGHT_BUTTON) on P0.30 (10k external pull-up R26)
 * - BUTTON_DFU_OTA: Unconnected QFN48 pin (P0.04) held HIGH by internal pull-up
 *------------------------------------------------------------------*/
#define BUTTON_DFU            PINNUM(0, 30)
#define BUTTON_DFU_OTA        PINNUM(0, 4)
#define BUTTON_PULL           NRF_GPIO_PIN_PULLUP

//--------------------------------------------------------------------+
// BLE OTA
//--------------------------------------------------------------------+
#define BLEDIS_MANUFACTURER   "Custom"
#define BLEDIS_MODEL          "nRF52840 QFN48 UART"

//--------------------------------------------------------------------+
// UART (Crossed in software to match CP2102N QFN20 netlist without CTS/RTS)
// - Net "TXD": U1-15 (P0.17) -> R8 (1k) -> CP2102N TXD (Pin 18)
// - Net "RXD": U1-10 (P0.11) -> R9 (1k) -> CP2102N RXD (Pin 17)
//--------------------------------------------------------------------+
#define RX_PIN_NUMBER         PINNUM(0, 17)
#define TX_PIN_NUMBER         PINNUM(0, 11)
#define CTS_PIN_NUMBER        0xFF
#define RTS_PIN_NUMBER        0xFF
#define HWFC                  false

//--------------------------------------------------------------------+
// USB (Dummy values required for boards.c compilation)
//--------------------------------------------------------------------+
#define USB_DESC_VID          0x239A
#define USB_DESC_UF2_PID      0x0087
#define USB_DESC_CDC_ONLY_PID 0x0088

//------------- UF2 -------------//
#define UF2_PRODUCT_NAME      "Custom nRF52840 QFN48 UART"
#define UF2_VOLUME_LABEL      "NRF52840BOOT"
#define UF2_BOARD_ID          "nRF52840-QFN48-UART"
#define UF2_INDEX_URL         "https://adafruit.com"

#endif // _CUSTOM_NRF52840_QFN48_UART_H
