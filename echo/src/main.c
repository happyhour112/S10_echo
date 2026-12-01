#include "uart.h"

int main(void)
{
  uart_init();
  uart_send_text("Echo ready\r\n");
  while (1)
  {
    unsigned char received = uart_receive();
    uart_send(received);
  }
}
