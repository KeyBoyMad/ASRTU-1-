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
 * LOS_TASK.h
 * 使用OS时，在main.c中#include这个文件就可以了
 *  Created on: 2022年4月13日
 *      Author: 64435
 */

#ifndef OS_LAYER_INC_LOS_TASK_H_
#define OS_LAYER_INC_LOS_TASK_H_

#include "LOS_OSAPI.h"

extern LOS_TaskHandle_t Task_MAX14830UART_Handle;
extern uint8_t YH50_Data[22];

/** @fn LOS_Task_Init(void)
*   @brief OS初始化函数，进行任务、互斥量、队列等各种量的创建。
*/
void LOS_Task_Init(void);

#endif /* OS_LAYER_INC_LOS_TASK_H_ */
