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

/* Include Files */
#include <LOS_RealTime.h>
#include "HL_sys_common.h"
#include "LOS_SYS.h"
#include "LOS_FlightProcedure.h"
#include "ff.h"
#include "HL_reg_system.h"
uint8_t sd_flag = 0;



void main(void)
{
    LOS_SYS_Init();     //OBC硬件初始化
    LOS_Task_Start();   //进入操作系统
    while(1);
}








