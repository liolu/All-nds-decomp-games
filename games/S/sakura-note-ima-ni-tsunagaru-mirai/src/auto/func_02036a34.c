#include "m2c.h"

void func_02035c8c();
void func_0202ee88();
void func_02039130();
void func_02039920();
void func_0203b2b0();
void func_020392b8();
void func_0203508c();
void func_01ffebac();
void func_0203569c();
void _ZN12Cls_0202cc0cD1Ev();
void _ZdlPv();
extern M2C_UNK data_0209414c;
extern M2C_UNK data_020af480;
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021ba59c;

void *func_02036a34(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209414c;
    if (M2C_FIELD(arg0, s32 *, 0x254) != 0) {
        func_02035c8c(&data_021ba59c);
        M2C_FIELD(arg0, s32 *, 0x254) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x268);
    if (temp_r1 != 0) {
        func_0202ee88(&data_020b0580, temp_r1);
    }
    func_02039130(arg0);
    func_02039920(arg0);
    func_0203b2b0(arg0);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x28) << 0x15) >> 0x1F) == 0) {
        func_020392b8(arg0);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 0x400);
    }
    func_0203508c(&data_021ba59c, arg0 + 0x58);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r1_2 != 0) {
        func_01ffebac(&data_020af480, temp_r1_2);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x23C);
    if (temp_r2 >= 0) {
        func_0203569c(&data_021ba59c, M2C_FIELD(arg0, s32 *, 0x24), temp_r2, M2C_FIELD(arg0, s32 *, 0x240));
    }
    _ZN12Cls_0202cc0cD1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
