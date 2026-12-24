/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc14();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020ad420();      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov000_022056f0();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216bec;
extern M2C_UNK data_ov000_02216bf4;

void func_ov000_022053e8(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    func_ov000_022056f0();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020abcc4(sp18, arg0 + 0x1C);
        temp_r5 = func_020a74d8(sp18);
        func_02016c74(sp18);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216bf4));
            return;
        }
        func_020abcc4(sp10, &data_021ec67c);
        if ((func_020a74d8(sp10) != 0) && (func_020b7774(0, 2) == 0)) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp10);
        if (var_r5 != 0) {
            func_020abc14(sp8, &data_021ec67c);
            func_020ad420(arg0 + 0x1C, sp8, 1);
            func_02016c68(sp8);
            M2C_FIELD(arg0, s8 *, 0x30) = 1;
        } else {
            func_020b400c(sp0, &data_021ec67c);
            func_020ac968(arg0 + 0x1C, sp0, 0x60100000);
            func_020a2660(sp0);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216bec));
    }
}
