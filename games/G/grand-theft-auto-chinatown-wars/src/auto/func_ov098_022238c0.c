/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7514();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7c58();        /* extern */
s32 func_ov098_02220d9c();      /* extern */
M2C_UNK func_ov098_02223a4c(); /* extern */
M2C_UNK func_ov098_02223a70();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e6e0;

void func_ov098_022238c0(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r0;

    func_02001ff8(sp2C, arg0 + 0x24);
    func_020a6cf8(sp38, &data_021ec67c);
    func_ov098_02223a4c(sp28, sp38, sp2C);
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        func_02001970(sp1C, 0x50000);
        if (func_020a15a0(sp28, sp1C) == 0) {
            return;
        }
        func_ov098_02223a70(arg0, 1);
        return;
    }
    func_02001970(sp18, 0x50000);
    if (func_ov098_02220d9c(sp28, sp18) != 0) {
        func_ov098_02223a70(arg0, 0);
        return;
    }
    func_02001970(sp14, 0x23000);
    if (func_020a15a0(sp28, sp14) != 0) {
        if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
            func_020a6b2c(spC, &data_021ec67c);
            func_020a7514(arg0 + 0x1C, spC);
            func_020a6bcc(spC);
            func_02001970(sp8, 0x7800);
            if (func_020a15a0(sp28, sp8) != 0) {
                func_020abcc4(sp20, &data_021ec67c);
                if ((func_020a74d8(sp20) == 0) ||
                    ((func_020a74d8(sp20) != 0) &&
                     (func_020b7c58(sp4, sp20), func_02001970(sp0, 0xA000), (func_020a15a0(sp4, sp0) != 0)))) {
                    if (M2C_FIELD(arg0, u8 *, 0x35) == 0) {
                        M2C_FIELD(arg0, u8 *, 0x35) = 1U;
                        if (func_02016cd0(arg0 + 0x3C) != 0) {
                            func_02016c80(arg0 + 0x3C);
                        }
                    } else {
                        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x38) + 1;
                        M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
                        if (temp_r0 == 0x96) {
                            func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e6e0));
                        }
                    }
                }
                func_02016c74(sp20);
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x35)  = 0U;
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
        }
    } else if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
    }
}
