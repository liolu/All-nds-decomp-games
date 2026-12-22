/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ba0d0();                            /* extern */
M2C_UNK func_020ba19c();                            /* extern */
M2C_UNK func_020ba1e4();                            /* extern */
M2C_UNK func_020ba3b8();                            /* extern */
M2C_UNK func_020cf9ec();               /* extern */
M2C_UNK func_020cfab4();               /* extern */
M2C_UNK func_020cfb3c();               /* extern */
s32 func_020cfba4();                 /* extern */
s32 func_020d0124();                          /* extern */
s32 func_020d01ac();                          /* extern */
s32 func_020d01c4();                          /* extern */
s32 func_020d9b54();                         /* extern */
s32 func_020d9d14();                /* extern */
s32 func_020db094();                         /* extern */
s32 func_020db0e0();                         /* extern */
s32 func_020db10c();                         /* extern */
M2C_UNK func_020def64();               /* extern */

void func_020cfc48(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;

    if (func_020d9b54(arg1) == 0) {
        return;
    }
    if (func_020d01ac(arg0) == 0) {
        return;
    }
    if (func_020cfba4(arg0, arg1) == 0) {
        return;
    }
    temp_r6 = func_020db10c(arg1);
    temp_r5 = func_020db0e0(arg1);
    func_020ba3b8();
    if (arg3 != 0) {
        temp_r0 = func_020d0124(arg0);
        switch (temp_r0) {                          /* irregular */
            case 4:
                func_020cfb3c(temp_r6, M2C_FIELD(arg0, s32 *, 8), temp_r5);
                break;
            case 3:
                func_020cfab4(temp_r6, M2C_FIELD(arg0, s32 *, 8), temp_r5);
                break;
            case 2:
                func_020cf9ec(temp_r6, M2C_FIELD(arg0, s32 *, 8), temp_r5);
                break;
        }
    } else {
        func_020def64(temp_r6, M2C_FIELD(arg0, s32 *, 8), temp_r5);
    }
    func_020ba1e4();
    if (arg2 == 0) {
        return;
    }
    if (func_020d01c4(arg0) == 0) {
        return;
    }
    temp_r6_2 = func_020db094(arg1);
    temp_r5_2 = func_020d9d14(arg1, 3);
    func_020ba19c();
    func_020def64(temp_r6_2, M2C_FIELD(arg0, s32 *, 0x10), temp_r5_2);
    func_020ba0d0();
}
