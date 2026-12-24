/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02065858();
void func_02065cb0();
extern s8 data_021e1a04;

void func_020658dc(s32 arg0, u32 arg1) {
    switch (arg1) {
        case 0:
            func_02065858(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x658)  = 0;
            data_021e1a04                 = 0;
            M2C_FIELD(arg0, s32 *, 0x65C) = 0;
            func_02065cb0(arg0, 0);
            M2C_FIELD(arg0, s32 *, 0x720) = 0;
            M2C_FIELD(arg0, s32 *, 0x724) = 0;
            M2C_FIELD(arg0, s32 *, 0x728) = 0;
            return;
        case 1:
            func_02065858(arg0, 1);
            M2C_FIELD(arg0, s8 *, 0x658)  = 1;
            M2C_FIELD(arg0, s32 *, 0x65C) = 1;
            func_02065cb0(arg0, 1);
            M2C_FIELD(arg0, s32 *, 0x720) = (s32) M2C_FIELD(arg0, s32 *, 0x630);
            M2C_FIELD(arg0, s32 *, 0x724) = (s32) M2C_FIELD(arg0, s32 *, 0x634);
            M2C_FIELD(arg0, s32 *, 0x728) = (s32) M2C_FIELD(arg0, s32 *, 0x638);
            return;
        case 2:
            func_02065858(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x658) = 0;
            return;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x65C) == 1) {
                func_02065858(arg0, 1);
                M2C_FIELD(arg0, s8 *, 0x658)  = 1;
                M2C_FIELD(arg0, s32 *, 0x65C) = 1;
            }
        /* fallthrough */
        default:
            return;
    }
}
