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
s32 func_020a77c0();                          /* extern */
M2C_UNK func_020a77cc();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov070_022274a0();     /* extern */
s32 func_ov070_022285d0();                    /* extern */
s32 func_ov070_02228620();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f348;

void func_ov070_02228870(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;
    s32 var_r6;

    var_r4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xA8) == 0) {
        func_020abcc4(sp28, &data_021ec67c);
        if (func_020a74d8(sp28) == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        func_02016c74(sp28);
        if (var_r6 == 0) {
            func_020a77cc(sp20, arg0 + 0x7C);
            func_020abcc4(sp18, &data_021ec67c);
            temp_r6 = func_020a6c54(sp20, sp18);
            func_02016c74(sp18);
            func_020a6bcc(sp20);
            if (temp_r6 != 0) {
                if (func_020a77c0(arg0 + 0x7C) == 8) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f348));
                }
                var_r4 = 1;
            }
            func_020a77cc(sp10, arg0 + 0x7C);
            temp_r6_2 = func_020a6c54(sp10, &data_021ec67c);
            func_020a6bcc(sp10);
            if (temp_r6_2 != 0) {
                var_r4 = 1;
            }
            if ((M2C_FIELD(arg0, u8 *, 0xAA) == 0) && (var_r4 != 0)) {
                M2C_FIELD(arg0, u8 *, 0xAA) = 1U;
                if (func_ov070_02228620(arg0 + 0x1C) != 0) {
                    func_ov070_022274a0(sp8, arg0 + 0x68);
                    func_020ace88(sp8, 0xD);
                    func_02016c68(sp8);
                }
                if (func_ov070_022285d0(arg0 + 0x1C) != 0) {
                    func_ov070_022274a0(sp0, arg0 + 0x38);
                    func_020ace88(sp0, 0xD);
                    func_02016c68(sp0);
                }
            }
        }
    }
}
