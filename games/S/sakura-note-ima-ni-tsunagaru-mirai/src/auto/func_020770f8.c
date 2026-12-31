/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02077458();
s32 _Znwm();
void func_02077d58();
void func_0207840c();
void func_0207b714();
void func_02079bd8();
void func_020708ac();
void func_02078f2c();
void func_0207ed54();
void func_020770f8(void *arg0) {
    s32 temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    u32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        return;
    }
    func_02077458(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x20);
    switch (temp_r0) {
    case 0:
        temp_r0_2 = _Znwm(0x428);
        if (temp_r0_2 != 0) {
            func_02077d58(temp_r0_2, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
        return;
    case 1:
        temp_r0_3 = _Znwm(0x43C);
        if (temp_r0_3 != 0) {
            func_0207840c(temp_r0_3, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_3;
        return;
    case 2:
        temp_r0_4 = _Znwm(0x478);
        if (temp_r0_4 != 0) {
            func_0207b714(temp_r0_4, 2, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_4;
        return;
    case 3:
        temp_r0_5 = _Znwm(0x4EC);
        if (temp_r0_5 != 0) {
            func_02079bd8(temp_r0_5, 3, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_5;
        return;
    case 4:
        temp_r0_6 = _Znwm(0x51C);
        if (temp_r0_6 != 0) {
            func_020708ac(temp_r0_6, 4, 0, M2C_FIELD(arg0, s32 *, 0x24));
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_6;
        return;
    case 5:
        temp_r0_7 = _Znwm(0x454);
        if (temp_r0_7 != 0) {
            func_02078f2c(temp_r0_7, 5, 0, M2C_FIELD(arg0, s32 *, 0x24));
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_7;
        return;
    case 6:
        temp_r0_8 = _Znwm(0x454);
        if (temp_r0_8 != 0) {
            func_02078f2c(temp_r0_8, 5, 2, M2C_FIELD(arg0, s32 *, 0x24));
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_8;
        return;
    case 7:
        temp_r0_9 = _Znwm(0x21BC);
        if (temp_r0_9 != 0) {
            func_0207ed54(temp_r0_9, 7, M2C_FIELD(arg0, s32 *, 0x24));
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_9;
        return;
    case 9:
        temp_r0_10 = _Znwm(0x51C);
        if (temp_r0_10 != 0) {
            func_020708ac(temp_r0_10, 4, 0, M2C_FIELD(arg0, s32 *, 0x24) | 0x10);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_10;
        return;
    case 8:
        return;
    }
}
