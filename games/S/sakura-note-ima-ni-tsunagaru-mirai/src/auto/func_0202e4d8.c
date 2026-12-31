/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02021cac(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02021d04(void *arg0, s32 arg1, s32 arg2);
s32 func_02021d5c(void *arg0);
void func_02021ce8(void *arg0, s32 arg1);

s32 func_0202e4d8(void *arg0) {
    s32 state;
    s32 temp;

    state = M2C_FIELD(arg0, s32 *, 0x28);
    switch (state) {
    case 1:
        temp = func_02021cac((u8 *) arg0 + 0x1C, -1, 0x78, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24));
        if (temp == 0) {
            return temp;
        }
        func_02021d04((u8 *) arg0 + 0x1C, 0, 0);
        func_02021d04((u8 *) arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, s32 *, 0x28) = 2;
        return 2;
    case 2:
        temp = func_02021d5c((u8 *) arg0 + 0x1C);
        if (temp != 0) {
            temp = 3;
            M2C_FIELD(arg0, s32 *, 0x28) = 3;
        }
        return temp;
    case 3:
        temp = func_02021d5c((u8 *) arg0 + 0x1C);
        M2C_FIELD(arg0, s32 *, 0x24) = temp;
        if (temp != 0) {
            return temp;
        }
        M2C_FIELD(arg0, u8 *, 0x34) = 8;
        M2C_FIELD(arg0, s32 *, 0x28) = 8;
        return 8;
    case 8:
        if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
            temp = M2C_FIELD(arg0, u8 *, 0x34) - 1;
            M2C_FIELD(arg0, u8 *, 0x34) = temp;
            return temp;
        }
        if (func_02021d5c((u8 *) arg0 + 0x1C) == 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = 5;
            return 5;
        }
        M2C_FIELD(arg0, s32 *, 0x28) = 3;
        return 3;
    case 6:
        func_02021d04((u8 *) arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 7;
        return 7;
    case 7:
        M2C_FIELD(arg0, s32 *, 0x28) = 3;
        return 3;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x24) = func_02021d5c((u8 *) arg0 + 0x1C);
        func_02021ce8((u8 *) arg0 + 0x1C, 0);
        M2C_FIELD(arg0, s32 *, 0x28) = 3;
        return 3;
    case 5:
        func_02021ce8((u8 *) arg0 + 0x1C, 0);
        M2C_FIELD(arg0, s32 *, 4) = 6;
        M2C_FIELD(arg0, s32 *, 0x28) = 9;
        return 9;
    }
    return state;
}
