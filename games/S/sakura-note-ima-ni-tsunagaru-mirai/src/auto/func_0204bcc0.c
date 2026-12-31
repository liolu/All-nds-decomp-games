#include "m2c.h"

s32 func_0202abf8();
s32 func_02040d20();
s32 func_02057e2c();
void func_0202ae80();
extern M2C_UNK data_021c0570;

s32 func_0204bcc0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r4 = func_0202abf8(arg0, 1);
    temp_r0 = func_02040d20(&data_021c0570, temp_r5);
    switch (temp_r4) {                              /* irregular */
    case 0:
        func_0202ae80(arg0, func_02057e2c(temp_r0) >> 0xC);
        break;
    case 1:
        func_0202ae80(arg0, M2C_FIELD(*(M2C_UNK *)temp_r0, s32 (**)(), 0x48)((M2C_UNK *)temp_r0) >> 0xC);
        break;
    }
    return 1;
}
