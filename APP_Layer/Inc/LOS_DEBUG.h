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
 * LOS_DEBUG.h
 *
 *  Created on: 2023年3月6日
 *      Author: 64435
 */

#ifndef APP_LAYER_INC_LOS_DEBUG_H_
#define APP_LAYER_INC_LOS_DEBUG_H_

#include "LOS_SYS.h"

#define DEBUG_MAXNUM LOS_MAX14830_NUM2
#define DEBUG_MAXPort 2

extern uint8_t DYN_PACK[420];

extern uint8_t TAB_PACK[700];

void LOS_DEBUG_SendMsg(uint8_t* msg, uint16_t len);
// void LOS_DEBUG_DynTest();
// void LOS_DEBUG_DynMsgSend(uint8_t* dynmsg);
// void LOS_DEBUG_DynPack(uint8_t* tmmsg);
// void LOS_DEBUG_DynShortPack(uint8_t* tmmsg);
void LOS_DEBUG_TabTest();
void LOS_DEBUG_TabMsgSend(uint8_t* dynmsg);
void LOS_DEBUG_TestPack0(uint8_t* tmmsg);
// void LOS_DEBUG_TabPack(uint8_t* tmmsg);

#endif /* APP_LAYER_INC_LOS_DEBUG_H_ */
