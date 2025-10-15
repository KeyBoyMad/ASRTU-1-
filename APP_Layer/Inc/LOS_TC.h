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
 * LOS_TC.h
 *
 *  Created on: 2023年9月20日
 *      Author: 64435
 */

#ifndef APP_LAYER_INC_LOS_TC_H_
#define APP_LAYER_INC_LOS_TC_H_

#include "LOS_SYS.h"

uint8_t LOS_FP_TCEX(FLIGHTTASK_t* task);
void LOS_TMTC_TCUnpack(uint8_t* pack, uint16_t len);
int16_t LOS_TMTC_TCReadCMD(uint8_t* pack);
int16_t LOS_TMTC_CalArgLen(uint32_t TCCMD);

#endif /* APP_LAYER_INC_LOS_TC_H_ */
