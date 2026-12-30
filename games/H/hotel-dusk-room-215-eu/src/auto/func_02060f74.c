#include "m2c.h"

void func_020b57bc();
void func_0200a868();
void func_0208b89c();
void func_0208b340();
void func_0200a844();
void func_0208b150();
void func_020816c8();
void func_0208f394();
void func_0208bc80();
s32 func_0208bbfc();
void func_0205b2c0();
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02101494;
extern M2C_UNK data_02101738;
extern M2C_UNK data_02102128;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210ac48;

s32 func_02060f74(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3096) == 0) {
        func_020b57bc(&data_021012b4);
        func_0200a868(&data_02102128);
        func_0208b89c(&data_02105024);
        func_0208b340(&data_02105024);
        func_0200a844(&data_02102128);
        func_0208b150(&data_02105024, 0x100, 0x80, 0);
        func_020816c8(&data_02101738, 0);
        func_0208f394(&data_0210ac48, 0xD, (s32) M2C_FIELD(arg0, s16 *, 0x26), 0, 0);
        func_0208bc80(&data_02105024, 0, 1);
        func_0208bbfc(&data_02105024, 0, 0);
        func_0208bc80(&data_02105024, 1, 1);
        func_0208bbfc(&data_02105024, 1, 0);
        func_0208b89c(&data_02105024);
        *(s32 *) 0x04000000 &= ~0xE000;
        if (M2C_FIELD(arg0, u8 *, 0x3050) != 0) {
            func_0205b2c0(&data_02101494, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x3051) != 0) {
            func_0205b2c0(&data_02101494, 1);
        }
    }
    M2C_FIELD(&data_021012b4, s8 *, 0x1D8) = 1;
    return 0;
}
