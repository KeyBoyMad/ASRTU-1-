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
 * LOS_SATA.h
 *
 *  Created on: 2022年11月1日
 *      Author: 64435
 */

#ifndef PERIPHERAL_LAYER_INC_LOS_SATA_H_
#define PERIPHERAL_LAYER_INC_LOS_SATA_H_

#include "LOS_SYS.h"

typedef struct LOS_SATA_t
{
    /* 健康管理状态量 */
    uint8_t VAL;                 //数据有效性标志，0：有效， 其他值：无效
    uint8_t CMD;                 //开关机指令状态,发送开机指令后置1，发送关机指令后置0
    uint8_t PWR;                 //电源状态，读取电源遥测，通电为1，断电为0
    uint8_t MSG;                 //通信状态，通信正常为0，通信异常为其他值
    uint8_t SWNUM;
    uint8_t RBCNT;               //复位次数
    uint8_t NFR;                 //Need For Reset 需要复位标志位，1为需要复位，0为不需要
    uint8_t REC;                //CAN识别标志位,0:未识别  1：识别
    uint8_t HL_TXF;              //HL_前缀表示健康管理相关变量。遥测请求发送完成标志,发送一次后该量置1，接收到回应后置0(TX FINISHED)
    uint8_t HL_WCNT;             //等待接收计数器。该计数器在操作系统的一个线程中累加，当HL_TXF为1时该值+1，HL_TXF为0时该值清0，当累加到一定值时系统会判断通信异常，并将MSG置1

    /* 存储板状态量 */
    uint8_t cameralink_sta;
    uint8_t dtspi_sta;
    uint8_t cam_sta;
    uint8_t sata_sw;
    uint8_t baudrate;
    uint8_t sata_sta;
    uint32_t wpadd;
    uint32_t rpadd;
    uint32_t tmcnt;
}LOS_SATA_t;

extern LOS_SATA_t STA_SATA;
extern uint8_t TMPACK_SATA[16];

void LOS_SATA_GetState();
void LOS_SATA_Control(uint32_t wp, uint32_t rp, uint8_t op1, uint8_t op2, uint8_t op3, uint8_t op4, uint8_t op5);
void LOS_CAN_SATACallBack(LOS_CANMSG_t* can_re);
void LOS_SATA_PWROn();
void LOS_SATA_PWROff();

#endif /* PERIPHERAL_LAYER_INC_LOS_SATA_H_ */
