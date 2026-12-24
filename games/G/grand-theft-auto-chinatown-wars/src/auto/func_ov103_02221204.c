/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a07a0();        /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8618();              /* extern */
s32 func_ov103_02220d44();            /* extern */
M2C_UNK func_ov103_02221138();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov103_0222ea08;

void func_ov103_02221204(void *arg0) {
    M2C_UNK sp0;
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    u8 var_r0;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    void *var_r7;

    sp0 = arg0;
    sp8 = 1;
    sp4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x15C) <= 0) {

    } else {
        var_r4 = sp0;
        var_r7 = var_r4 + 0x20;
        var_r6 = var_r4 + 0x28;
        var_r5 = var_r7;
    loop_3:
        if (M2C_FIELD(var_r4, s32 *, 0x1C) == 2) {
            func_020a6cf8(sp6C, var_r7);
            func_02001ff8(sp48, sp6C);
            func_020a2998(sp54, sp48, var_r6);
            func_02001ff8(sp60, sp54);
            func_020a2990(sp44, sp60);
            if (func_ov103_02220d44(sp44, 1) != 0) {
                func_020a6b2c(sp24, var_r5);
                func_020a07a0(sp3C, sp24);
                func_020a6bcc(sp24);
                if (func_020a74d8(sp3C) != 0) {
                    func_020b8618(sp3C, 0);
                }
                func_020a6b2c(sp1C, var_r5);
                func_0209a8ec(sp34, sp1C);
                func_020a6bcc(sp1C);
                if (func_020a74d8(sp34) != 0) {
                    func_020ad194(sp34);
                    func_020abdb8(sp34, M2C_FIELD(var_r4, s32 *, 0x4C));
                }
                M2C_FIELD(var_r4, s32 *, 0x1C) = 3;
                func_02016c68(sp34);
                func_02016c74(sp3C);
            } else if (func_ov103_02220d44(sp44, 4) != 0) {
                func_020a6b2c(sp14, var_r5);
                func_0209a8ec(sp2C, sp14);
                func_020a6bcc(sp14);
                if (func_020a74d8(sp2C) != 0) {
                    func_020abf64(sp2C, 0);
                    func_020abf90(sp2C, 1);
                }
                func_02016c68(sp2C);
            }
        }
        if (M2C_FIELD(var_r4, s32 *, 0x1C) != 3) {
            sp8 = 0;
        }
        temp_r0 = sp4 + 1;
        sp4     = temp_r0;
        var_r4 += 0x50;
        var_r7 += 0x50;
        var_r6 += 0x50;
        var_r5 += 0x50;
        if (temp_r0 < (s32) M2C_FIELD(sp0, s32 *, 0x15C)) {
            goto loop_3;
        }
    }
    if (sp8 != 0) {
        if (M2C_FIELD(sp0, u8 *, 0x198) == 0) {
            var_r0 = M2C_FIELD(sp0, u8 *, 0x1AC);
        } else {
            var_r0 = 1;
        }
        if (var_r0 != 0) {
            func_ov103_02221138(sp0);
            return;
        }
    }
    func_01fff558(spC, sp0, *(PAIR8 *) (&data_ov103_0222ea08));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
