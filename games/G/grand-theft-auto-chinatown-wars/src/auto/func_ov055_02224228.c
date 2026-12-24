/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_ov055_0222403c();                /* extern */
M2C_UNK func_ov055_022242f0(); /* extern */
M2C_UNK func_ov055_022244a8(); /* extern */
M2C_UNK func_ov055_02224544(); /* extern */
M2C_UNK func_ov055_022245bc(); /* extern */
s32 func_ov055_02224aa0();                          /* extern */
extern M2C_UNK data_ov055_0222cbc8;

void func_ov055_02224228(void *arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov055_02224aa0() != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
            func_020abc14(sp28, arg0 + 0x34);
            func_ov055_022242f0(M2C_FIELD(arg0, s32 *, 0x50), sp28, 2, 1);
            func_02016c68(sp28);
            func_020abc14(sp20, arg0 + 0x34);
            func_020b400c(sp18, arg0 + 0x3C);
            func_ov055_022244a8(M2C_FIELD(arg0, s32 *, 0x50), sp20, sp18);
            func_020a2660(sp18);
            func_02016c68(sp20);
            func_020abc14(sp10, arg0 + 0x34);
            func_02001ff8(sp30, arg0 + 0x68);
            func_ov055_02224544(M2C_FIELD(arg0, s32 *, 0x50), sp10, sp30);
            func_02016c68(sp10);
            if (0x10 & M2C_FIELD(arg0, s32 *, 0x98)) {
                func_020abc14(sp8, arg0 + 0x34);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cbc8));
                func_ov055_022245bc(M2C_FIELD(arg0, s32 *, 0x50), sp8, sp0);
                func_02002a58(sp0);
                func_02016c68(sp8);
            }
        } else {
            func_ov055_0222403c(arg0);
        }
    }
}
