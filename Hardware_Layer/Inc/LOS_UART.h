/*
Copyright (C) 2021-2025 Casa Xu (also Zhiyan Xu) from HIT

This program is free software; you can redistribute it and/or
modify it under the terms of the GNU General Public License
as published by the Free Software Foundation; either version 2
of the License, or (at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program; if not, write to the Free Software
Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.
*/

/*
 * LOS_UART.h
 *
 *  Created on: 2022年3月26日
 *      Author: 64435
 */

#ifndef HARDWARE_LAYER_INC_LOS_UART_H_
#define HARDWARE_LAYER_INC_LOS_UART_H_

#include "HL_sci.h"
#include "string.h"

#define LOS_UART_Init() sciInit() 
void LOS_UART_Transmit(uint8_t UART_NUM,uint8_t* data, uint32_t length);
void LOS_UART_SetBaudrate(uint8_t UART_NUM, uint32_t baud);

#endif /* HARDWARE_LAYER_INC_LOS_UART_H_ */
