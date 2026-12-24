/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a77cc();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b787c();                          /* extern */
M2C_UNK func_020b7890();      /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_020b7d30();                 /* extern */
s32 func_ov070_02227428();                    /* extern */
M2C_UNK func_ov070_022274a0();     /* extern */
M2C_UNK func_ov070_022278c8();      /* extern */
M2C_UNK func_ov070_02227e20();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f3e8;

void func_ov070_02227c74(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 var_r4;

    func_020abcc4(sp38, &data_021ec67c);
    temp_r4 = func_020a6c54(sp38, arg0 + 0x7C);
    func_02016c74(sp38);
    if (temp_r4 != 0) {
        func_ov070_02227e20(arg0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x149) == 0) {
        func_020b7890(sp30, arg0 + 0x7C, 0);
        temp_r4_2 = func_020a74d8(sp30);
        func_02016c68(sp30);
        if ((temp_r4_2 != 0) && (func_020b7be4(arg0 + 0x7C) < 0xC8)) {
            func_020b7d30(arg0 + 0x7C, 0x78);
            func_ov070_022278c8(arg0 + 0x84, 0x78, 0);
            M2C_FIELD(arg0, u8 *, 0x149) = 1U;
        }
    }
    func_020a77cc(sp28, arg0 + 0x7C);
    var_r4 = func_020a6c54(sp28, &data_021ec67c);
    func_020a6bcc(sp28);
    func_020abcc4(sp20, &data_021ec67c);
    temp_r6 = func_020a74d8(sp20);
    func_02016c74(sp20);
    if (temp_r6 != 0) {
        func_020a77cc(sp18, arg0 + 0x7C);
        func_020abcc4(sp10, &data_021ec67c);
        var_r4 += func_020a6c54(sp18, sp10);
        func_02016c74(sp10);
        func_020a6bcc(sp18);
    }
    if (var_r4 > 0) {
        if (M2C_FIELD(arg0, u8 *, 0x148) == 0) {
            if (func_ov070_02227428(arg0 + 0x68) != 0) {
                func_ov070_022274a0(sp8, arg0 + 0x68);
                func_020ace88(sp8, 0xD);
                func_02016c68(sp8);
            }
            if (func_ov070_02227428(arg0 + 0x38) != 0) {
                func_ov070_022274a0(sp0, arg0 + 0x38);
                func_020ace88(sp0, 0xD);
                func_02016c68(sp0);
            }
            M2C_FIELD(arg0, u8 *, 0x148) = 1U;
        }
        M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) + 1);
        if (((s32) M2C_FIELD(arg0, s32 *, 0x14C) >= 5) && (M2C_FIELD(arg0, u8 *, 0x149) == 0)) {
            func_020b7d30(arg0 + 0x7C, 0x78);
            func_ov070_022278c8(arg0 + 0x84, 0x78, 0);
            M2C_FIELD(arg0, u8 *, 0x149) = 1U;
        }
    }
    if (func_020b787c(arg0 + 0x7C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f3e8));
    }
}
