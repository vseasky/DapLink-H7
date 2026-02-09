#include "usbd_core.h"
#include "usbd_cdc.h"
#include "usb_config.h"
#include "DAP_config.h"
#include "DAP.h"

USB_NOCACHE_RAM_SECTION USB_MEM_ALIGNX uint8_t cdc_read_buffer[CDC_MAX_MPS];

// USB_NOCACHE_RAM_SECTION USB_MEM_ALIGNX uint8_t USB_Request[DAP_PACKET_SIZE];
// USB_NOCACHE_RAM_SECTION USB_MEM_ALIGNX uint8_t USB_Response[DAP_PACKET_SIZE];

volatile bool ep_tx_busy_flag = false;

//void usbd_configure_done_callback(void)
//{
//    /* setup first out ep read transfer */
//    usbd_ep_start_read(CDC_OUT_EP, cdc_read_buffer, CDC_MAX_MPS);
//    usbd_ep_start_read(DAP_OUT_EP, USB_Request, DAP_PACKET_SIZE);
//}

void usbd_cdc_acm_bulk_out(uint8_t ep, uint32_t nbytes)
{
    /* setup next out ep read transfer */
    if (1) {
        usbd_ep_start_read(CDC_OUT_EP, cdc_read_buffer, CDC_MAX_MPS);
    }
}

void usbd_cdc_acm_bulk_in(uint8_t ep, uint32_t nbytes)
{
    if ((nbytes % CDC_MAX_MPS) == 0 && nbytes) {
        /* send zlp */
        usbd_ep_start_write(CDC_IN_EP, NULL, 0);
    } else {
        // ep_tx_busy_flag = false;
    }
}


static struct usbd_endpoint cdc_out_ep = {
    .ep_addr = CDC_OUT_EP,
    .ep_cb = usbd_cdc_acm_bulk_out
};

static struct usbd_endpoint cdc_in_ep = {
    .ep_addr = CDC_IN_EP,
    .ep_cb = usbd_cdc_acm_bulk_in
};



struct usbd_interface intf1;
struct usbd_interface intf2;

void cdc_acm_config(void)
{
    /*!< cdc acm */
    usbd_add_interface(usbd_cdc_acm_init_intf(&intf1));
    usbd_add_interface(usbd_cdc_acm_init_intf(&intf2));
    usbd_add_endpoint(&cdc_out_ep);
    usbd_add_endpoint(&cdc_in_ep);
}