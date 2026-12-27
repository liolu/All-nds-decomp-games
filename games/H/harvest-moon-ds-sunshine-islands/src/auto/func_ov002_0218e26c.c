#include "m2c.h"

u32 func_020358d0();                         /* extern */
s32 func_020358ec();                /* extern */
M2C_UNK func_02035fc0();            /* extern */
M2C_UNK func_0205b8c0();           /* extern */
M2C_UNK func_0205b8f0();               /* extern */
M2C_UNK func_0205b988();                    /* extern */
M2C_UNK func_020786b0();                /* extern */
M2C_UNK func_020786c8();                /* extern */
s32 func_ov002_0218e17c();                          /* extern */
s32 func_ov002_0218e9c8();           /* extern */

s32 func_ov002_0218e26c(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;

    if ((arg2 == 0) && (func_ov002_0218e17c() == 0)) {
        func_0205b988(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54));
        func_020786b0(M2C_FIELD(arg0, s32 *, 0x60), 0);
        func_020786c8(M2C_FIELD(arg0, s32 *, 0x60), 0);
        func_02035fc0(0x110, 1);
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x68) < (s32) M2C_FIELD(arg0, s32 *, 0x64)) {
        M2C_FIELD(arg0, u32 *, 0x70) = func_020358d0(7);
        func_0205b8c0(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54), 0);
        func_0205b8f0(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, u32 *, 0x70));
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (func_020358ec(1, 2) * 0x1E);
    }
    if ((arg1 == 0) && (func_ov002_0218e9c8(arg0, 0) != 0)) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x70);
        switch (temp_r0) {
            default:
                break;
            case 4:
                M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + 3);
                break;
            case 3:
            case 5:
                M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + 5);
                break;
            case 2:
            case 6:
                M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + 0xA);
                break;
            case 1:
            case 7:
                M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + 0xF);
                break;
            case 0:
                M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + 0x14);
                break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6C) < 0x3E8) {
        return 1;
    }
    return 0;
}
