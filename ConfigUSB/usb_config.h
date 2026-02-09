#ifndef _USB_CONFIG_H_
#define _USB_CONFIG_H_

#define USBD_VID 0xd6e8
#define USBD_PID 0x3508
#define USBD_MAX_POWER 500
#define USBD_LANGID_STRING 1033

#define DAP_IN_EP 0x81
#define DAP_OUT_EP 0x02

// cdc acm
#define CDC_IN_EP 0x83
#define CDC_OUT_EP 0x04
#define CDC_INT_EP 0x85

#ifdef CONFIG_USB_HS
#define CDC_MAX_MPS 512
#else
#define CDC_MAX_MPS 64
#endif


#define CMSIS_DAP_DESCRIPTOR_LEN (9 + 9 + 7 + 7)

#ifdef CONFIG_USB_HS
#define DAP_MAX_MPS 512
#else
#define DAP_MAX_MPS 64
#endif

#define WCID_VENDOR_DAP_CODE 0x01


#define WINUSB_IN_EP 0x81
#define WINUSB_OUT_EP 0x02


#define WINUSB_DESCRIPTOR_LEN (9 + 9 + 7 + 7)

#ifdef CONFIG_USB_HS
#define WINUSB_EP_MPS 512
#else
#define WINUSB_EP_MPS 64
#endif

#define WCID_VENDOR_WINUSB_CODE 0x17

#define USB_CONFIG_SIZE (WINUSB_DESCRIPTOR_LEN)

#endif
