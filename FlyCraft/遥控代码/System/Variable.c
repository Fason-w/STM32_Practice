/*遥控器全局变量定义，配合 Variable.h 使用*/
#include "stm32f10x.h"

/*与飞控交换的数据*/
uint8_t Send_Data[9]={0};
uint8_t Receive_Data[9]={0};

/*定时计数（初值1，避免上电瞬间所有任务同时执行）*/
uint8_t  Send_Slow_time=1;
uint8_t  Proc_Slow_time=1;
uint8_t  Disp_Slow_time=1;
uint8_t  LED_Slow_time=1;
uint16_t connect_time=0;
uint8_t  connect_value=0;

/*摇杆ADC采样值*/
uint16_t Rocker_Value[5]={0};

/*摇杆百分比*/
uint8_t LX=0, LY=0, RX=0, RY=0;

/*编码器与航向控制量*/
int16_t Encoder_pulse=0;
int16_t Encoder_number=0;
uint8_t Yaw_Control=100;           //中位

/*按键与LED*/
uint8_t Key_Num=0;
uint8_t Key_NumberCurr=0;
uint8_t Key_LED=0;

/*OLED菜单状态*/
uint8_t OLED_Choose_Page=0;
uint8_t OLED_Choose_Row=1;         //默认选中第一行
uint8_t OLED_Choose_Data[5]={0};

/*电量与锁定*/
float   Battery_Value=0;
uint8_t Lock=0;                    //上电解锁

/*调参精度：粗调/细调/微调*/
float   Tuning_precision[3]={0.1f,0.01f,0.001f};
uint8_t Tuning_precision_index=1;  //默认细调

/*机械零点*/
float fly_pitch_zero=0;
float fly_roll_zero=0;
float fly_yaw_zero=0;

/*PID外环（角度环）
 * 初值与飞控代码 System\Variable.c 保持一致，可按实际调参修改*/
float pitch_angle_balance_Kp=0;
float pitch_angle_balance_Ki=0;
float pitch_angle_balance_Kd=0;
float roll_angle_balance_Kp=0;
float roll_angle_balance_Ki=0;
float roll_angle_balance_Kd=0;
float yaw_angle_balance_Kp=0;
float yaw_angle_balance_Ki=0;
float yaw_angle_balance_Kd=0;

/*PID内环（角速度环）*/
float pitch_gyro_balance_Kp=5.2f;
float pitch_gyro_balance_Ki=0;
float pitch_gyro_balance_Kd=0.05f;
float roll_gyro_balance_Kp=1.00f;
float roll_gyro_balance_Ki=0;
float roll_gyro_balance_Kd=0.05f;
float yaw_gyro_balance_Kp=1.5f;
float yaw_gyro_balance_Ki=0;
float yaw_gyro_balance_Kd=0.02f;

/*调参数据类型*/
uint8_t index_type=0;

/*PID数据传输*/
float   PID_Data[6][3]={0};
uint8_t PID_Data_Send[2]={0};

