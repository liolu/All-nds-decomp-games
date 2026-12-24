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
M2C_UNK func_ov109_02224e14();                /* extern */
M2C_UNK func_ov109_022250c8(); /* extern */
M2C_UNK func_ov109_02225280(); /* extern */
M2C_UNK func_ov109_0222531c(); /* extern */
M2C_UNK func_ov109_02225394(); /* extern */
s32 func_ov109_02225878();                          /* extern */
extern M2C_UNK data_ov109_0222f268;

void func_ov109_02225000(void *arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov109_02225878() != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
            func_020abc14(sp28, arg0 + 0x34);
            func_ov109_022250c8(M2C_FIELD(arg0, s32 *, 0x50), sp28, 2, 1);
            func_02016c68(sp28);
            func_020abc14(sp20, arg0 + 0x34);
            func_020b400c(sp18, arg0 + 0x3C);
            func_ov109_02225280(M2C_FIELD(arg0, s32 *, 0x50), sp20, sp18);
            func_020a2660(sp18);
            func_02016c68(sp20);
            func_020abc14(sp10, arg0 + 0x34);
            func_02001ff8(sp30, arg0 + 0x68);
            func_ov109_0222531c(M2C_FIELD(arg0, s32 *, 0x50), sp10, sp30);
            func_02016c68(sp10);
            if (0x10 & M2C_FIELD(arg0, s32 *, 0x98)) {
                func_020abc14(sp8, arg0 + 0x34);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222f268));
                func_ov109_02225394(M2C_FIELD(arg0, s32 *, 0x50), sp8, sp0);
                func_02002a58(sp0);
                func_02016c68(sp8);
            }
        } else {
            func_ov109_02224e14(arg0);
        }
    }
}
