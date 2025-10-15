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
 * LOS_SpaceTime.h
 *
 *  Created on: 2023年9月11日
 *      Author: 64435
 */

#ifndef PERIPHERAL_LAYER_INC_LOS_SPACETIME_H_
#define PERIPHERAL_LAYER_INC_LOS_SPACETIME_H_

#include "LOS_SYS.h"

extern uint8_t SpaceTime_TMDATA[42];
extern uint8_t ST_PollFlag;

void LOS_SpaceTime_GetSta();
void LOS_SpaceTime_StartDT();
void LOS_CAN_STCallBack(LOS_CANMSG_t* can_re);
void LOS_SpaceTime_PWROn();
void LOS_SpaceTime_PWROff();

#endif /* PERIPHERAL_LAYER_INC_LOS_SPACETIME_H_ */
