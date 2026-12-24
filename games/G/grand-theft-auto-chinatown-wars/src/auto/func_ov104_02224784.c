/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc28();                    /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov104_0222be60;

void func_ov104_02224784(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg1) != 0) {
        func_020abc28(arg0 + 0x1C, arg1);
        M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
        M2C_FIELD(arg0, s8 *, 0x50)  = 0;
        M2C_FIELD(arg0, s8 *, 0x5C)  = 1;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        func_02002008(sp0, -1);
        func_02002008(sp4, -1);
        func_02002008(sp8, -1);
        func_02001c34(spC, sp8, sp4, sp0);
        func_02001c54(arg0 + 0x40, spC);
        M2C_FIELD(arg0, s8 *, 0x52)  = 0;
        M2C_FIELD(arg0, s8 *, 0x53)  = 0;
        M2C_FIELD(arg0, s8 *, 0x51)  = arg3;
        M2C_FIELD(arg0, s8 *, 0x54)  = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x64) = 0x3D;
        M2C_FIELD(arg0, s32 *, 0x68) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0x3D;
        func_020af480(arg0, *(PAIR8 *) (&data_ov104_0222be60));
    }
}
