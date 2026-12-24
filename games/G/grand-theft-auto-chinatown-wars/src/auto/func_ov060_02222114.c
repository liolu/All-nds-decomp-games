/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a07a0();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020ac248();           /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020ad194();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7890();   /* extern */
s32 func_ov060_022226a0();                          /* extern */
extern M2C_UNK data_ov060_02229188;

void func_ov060_02222114(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_ov060_022226a0() != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x34) > 0) && (func_020a74d8(arg0 + 0x38) == 0)) {
        func_020ac248(sp38, arg0 + 0x1C);
        if (func_020a74d8(sp38) != 0) {
            func_020a6b2c(sp28, sp38);
            func_020a07a0(sp30, sp28);
            func_020a6bcc(sp28);
            if (func_020a74d8(sp30) == 0) {
                func_020a6b2c(sp20, sp38);
                func_0209a8ec(sp18, sp20);
                func_020abc28(arg0 + 0x38, sp18);
                func_02016c68(sp18);
                func_020a6bcc(sp20);
            } else {
                func_020b7890(sp10, sp30, 0);
                func_020a6b2c(sp8, sp10);
                func_0209a8ec(sp0, sp8);
                func_020abc28(arg0 + 0x38, sp0);
                func_02016c68(sp0);
                func_020a6bcc(sp8);
                func_02016c68(sp10);
            }
            func_020ad194(arg0 + 0x1C);
            func_020aced0(arg0 + 0x1C);
            func_020af480(arg0, *(PAIR8 *) (&data_ov060_02229188));
            func_02016c74(sp30);
        }
        func_020a6bcc(sp38);
    }
}
