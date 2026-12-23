/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205db9c();                        /* extern */
s32 func_0205dc2c();                        /* extern */
s32 func_0205dc54();                        /* extern */
M2C_UNK func_0205dce4();                    /* extern */
M2C_UNK func_0205dd44();                    /* extern */
M2C_UNK func_0205dda4();                    /* extern */
M2C_UNK func_0205de94();                    /* extern */
M2C_UNK func_0205df7c();                    /* extern */
M2C_UNK func_0205dfdc();                    /* extern */
M2C_UNK func_0205e03c();                    /* extern */
M2C_UNK func_0205e09c();                    /* extern */
M2C_UNK func_0205e140();                    /* extern */
M2C_UNK func_0205e198();                    /* extern */
M2C_UNK func_0205e280();                    /* extern */
M2C_UNK func_0205e2e0();                    /* extern */
M2C_UNK func_0205e3c8();                    /* extern */
M2C_UNK func_0205e4f4();                    /* extern */
M2C_UNK func_0205e604();                    /* extern */
M2C_UNK func_0205e684();                    /* extern */

void func_0205d9d8(s32 arg0, s32 arg1, s32 arg2, u32 *arg3) {
    u32 temp_r0;

    if (((arg2 != 0) &&
         ((func_0205dc54(arg0, arg2) == 0) || (func_0205db9c(arg0, arg2) == 0) || (func_0205dc2c(arg0, arg2) == 0))) ||
        (arg3 == NULL)) {
        return;
    }
    temp_r0 = *arg3;
    switch (temp_r0) {                              /* irregular */
        case 0x52430A6D:
            func_0205dce4(arg0, arg1);
            return;
        case 0xC59190A4:
            func_0205dd44(arg0, arg1);
            return;
        case 0x9D74C088:
            func_0205dda4(arg0, arg1);
            return;
        case 0x575398DB:
            func_0205de94(arg0, arg1);
            return;
        case 0x13AC3843:
            func_0205df7c(arg0, arg1);
            return;
        case 0xD451B683:
            func_0205dfdc(arg0, arg1);
            return;
        case 0xFF270885:
            func_0205e03c(arg0, arg1);
            return;
        case 0x49066235:
            func_0205e09c(arg0, arg1);
            return;
        case 0x2433D1:
            func_0205e140(arg0, arg1);
            return;
        case 0xE903747F:
            func_0205e198(arg0, arg1);
            return;
        case 0x4A2411D:
            func_0205e280(arg0, arg1);
            return;
        case 0x41F3B8D9:
            func_0205e2e0(arg0, arg1);
            return;
        case 0x4B3E17D:
            func_0205e3c8(arg0, arg1);
            return;
        case 0xB2CD8814:
            func_0205e4f4(arg0, arg1);
            func_0205e604(arg0, arg1);
            func_0205e684(arg0, arg1);
            return;
        case 0x361FD772:
            func_0205e4f4(arg0, arg1);
            return;
        case 0x793776B0:
            func_0205e604(arg0, arg1);
            return;
        case 0xD529C136:
            func_0205e684(arg0, arg1);
            return;
    }
}
