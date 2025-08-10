/*
 * Copyright (c) 2016 Intel Corporation
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdio.h>
#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/drivers/uart.h>

extern unsigned int SystemCoreClock;
const struct device *uart_dev = DEVICE_DT_GET(DT_NODELABEL(usart2));
struct uart_config uart_cfg;

int main(void)
{
    int err = uart_config_get(uart_dev, &uart_cfg); // Get the current configuration 
      if (err) {

        printk("Can not get uart configuration\n");
        
      }

    while (1) {
        printk("UART Baudrate: %d\n", uart_cfg.baudrate);
        printk("System Clock: %u Hz\n", SystemCoreClock);
	    	printk("HCLK: %u Hz\n", HAL_RCC_GetHCLKFreq());
        printk("PCLK1: %u Hz\n", HAL_RCC_GetPCLK1Freq());
        printk("PCLK2: %u Hz\n", HAL_RCC_GetPCLK2Freq());
       
        k_msleep(2000);  // Sleep for 2 seconds
    }
return 0;
}


