#ifndef _UPEN_H
#define _UPEN_H

/*------------------------------------------------------------------*/
/* LED (Disabled)
 *------------------------------------------------------------------*/
#define LEDS_NUMBER           0

/*------------------------------------------------------------------*/
/* BUTTON (Double-tap RESET on P0.18 enters DFU; P0.30 = RIGHT_BUTTON)
 *------------------------------------------------------------------*/
#define BUTTON_DFU            PINNUM(0, 30)  // Hold RIGHT_BUTTON + Reset -> Serial DFU
#define BUTTON_DFU_OTA        PINNUM(0, 30)  // Double-tap Reset -> DFU
#define BUTTON_PULL           NRF_GPIO_PIN_NOPULL

/*------------------------------------------------------------------*/
/* UART (Crossed in firmware: P0.17<-CP2102N TXD, P0.11->CP2102N RXD)
 *------------------------------------------------------------------*/
#define RX_PIN_NUMBER         PINNUM(0, 17)  // P0.17 receives from CP2102N TXD (Pin 18)
#define TX_PIN_NUMBER         PINNUM(0, 11)  // P0.11 transmits to CP2102N RXD (Pin 17)
#define CTS_PIN_NUMBER        0xFFFFFFFF
#define RTS_PIN_NUMBER        0xFFFFFFFF
#define HWFC                  false

/*------------------------------------------------------------------*/
/* Enable Serial UART DFU (LDO mode for QFN-48 safety)
 *------------------------------------------------------------------*/
#define SERIAL_DFU_ENABLED    1
#define ENABLE_DCDC_0         0
#define ENABLE_DCDC_1         0

//--------------------------------------------------------------------+
// BLE OTA
//--------------------------------------------------------------------+
#define BLEDIS_MANUFACTURER   "TheAbsoluteMin"
#define BLEDIS_MODEL          "uPen v2"

//--------------------------------------------------------------------+
// USB (Required by Adafruit build system)
//--------------------------------------------------------------------+
#define USB_DESC_VID          0x239A
#define USB_DESC_UF2_PID      0x0087
#define USB_DESC_CDC_ONLY_PID 0x0088

//------------- UF2 -------------//
#define UF2_PRODUCT_NAME      "uPen v2"
#define UF2_VOLUME_LABEL      "UPENBOOT"
#define UF2_BOARD_ID          "nRF52840-QFAA-uPen"
#define UF2_INDEX_URL         "https://github.com/TheAbsoluteMin/u-pen"

#endif // _UPEN_H
