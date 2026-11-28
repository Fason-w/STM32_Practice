#ifndef __VARIABLE_H
#define __VARIABLE_H

#include "stm32f10x.h"

/*--------------------------------------------------
 * 遥控器全局变量声明（定义见 Variable.c）
 * 说明：本文件由飞控代码裁剪而来，缺失时会导致
 *       Key.c / LED.c / Data_Proc.c 等无法编译
 *--------------------------------------------------*/

/*与飞控交换的数据（9字节）*/
extern uint8_t Send_Data[9];
extern uint8_t Receive_Data[9];

/*定时计数（TIM1 1ms中断里累加，主循环里判断后置1）*/
extern uint8_t  Send_Slow_time;
extern uint8_t  Proc_Slow_time;
extern uint8_t  Disp_Slow_time;
extern uint8_t  LED_Slow_time;
extern uint16_t connect_time;
extern uint8_t  connect_value;

/*摇杆ADC采样值（DMA循环搬运，5个通道）*/
extern uint16_t Rocker_Value[5];

/*摇杆百分比 0~100*/
extern uint8_t LX, LY, RX, RY;

/*拨轮编码器与航向控制量*/
extern int16_t Encoder_pulse;      //本次读到的脉冲
extern int16_t Encoder_number;     //累计脉冲
extern uint8_t Yaw_Control;        //航向控制量 10~190

/*按键与LED*/
extern uint8_t Key_Num;            //按键键值
extern uint8_t Key_NumberCurr;     //本次处理的键值
extern uint8_t Key_LED;            //LED指示状态

/*OLED菜单状态*/
extern uint8_t OLED_Choose_Page;     //当前页面 0~4
extern uint8_t OLED_Choose_Row;      //当前选中行 1~4
extern uint8_t OLED_Choose_Data[5];  //各页面选中的条目

/*电量与锁定*/
extern float   Battery_Value;      //电池电压
extern uint8_t Lock;               //1:锁定 0:解锁

/*调参精度*/
extern float   Tuning_precision[3];
extern uint8_t Tuning_precision_index;

/*机械零点*/
extern float fly_pitch_zero;
extern float fly_roll_zero;
extern float fly_yaw_zero;

/*PID外环（角度环）*/
extern float pitch_angle_balance_Kp;
extern float pitch_angle_balance_Ki;
extern float pitch_angle_balance_Kd;
extern float roll_angle_balance_Kp;
extern float roll_angle_balance_Ki;
extern float roll_angle_balance_Kd;
extern float yaw_angle_balance_Kp;
extern float yaw_angle_balance_Ki;
extern float yaw_angle_balance_Kd;

/*PID内环（角速度环）*/
extern float pitch_gyro_balance_Kp;
extern float pitch_gyro_balance_Ki;
extern float pitch_gyro_balance_Kd;
extern float roll_gyro_balance_Kp;
extern float roll_gyro_balance_Ki;
extern float roll_gyro_balance_Kd;
extern float yaw_gyro_balance_Kp;
extern float yaw_gyro_balance_Ki;
extern float yaw_gyro_balance_Kd;

/*调参数据类型：0不变 1~3机械零点 4~21 PID参数*/
extern uint8_t index_type;

/*PID数据传输：0~2外环俯仰/翻滚/航向，3~5内环俯仰/翻滚/航向*/
extern float   PID_Data[6][3];
extern uint8_t PID_Data_Send[2];

#endif

