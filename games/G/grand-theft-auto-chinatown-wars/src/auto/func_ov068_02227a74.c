/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b787c();                       /* extern */
M2C_UNK func_020b8bb8();        /* extern */
M2C_UNK func_ov068_02226440();                /* extern */
M2C_UNK func_ov068_022277a4();     /* extern */
M2C_UNK func_ov068_02227b64();     /* extern */
extern M2C_UNK data_ov068_0222bcc8;
extern M2C_UNK data_ov068_0222bcd0;
extern M2C_UNK data_ov068_0222bcd8;
extern M2C_UNK data_ov068_0222bce0;

void func_ov068_02227a74(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r5;

    func_ov068_022277a4(sp28, arg0 + 0xA4);
    temp_r5 = func_020a74d8(sp28);
    func_02016c74(sp28);
    if (temp_r5 != 0) {
        func_ov068_022277a4(sp20, arg0 + 0xA4);
        temp_r5_2 = func_020a6f30(sp20);
        func_02016c74(sp20);
        if (temp_r5_2 != 0) {
            func_ov068_022277a4(sp18, arg0 + 0xA4);
            if (func_020b787c(sp18) == 0) {
                var_r5 = 1;
            } else {
                var_r5 = 0;
            }
            func_02016c74(sp18);
            if (var_r5 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bce0));
                return;
            }
            func_ov068_022277a4(sp10, arg0 + 0xA4);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov068_0222bcd8));
            func_020b8bb8(sp10, sp8);
            func_02002a58(sp8);
            func_02016c74(sp10);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bcd0));
            func_ov068_02227b64(arg0 + 0x1F34, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov068_02226440(arg0 + 0x1F34);
        M2C_FIELD(arg0, s32 *, 0x1F30) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F30) + 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bcc8));
    }
}
