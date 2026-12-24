/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2a14();               /* extern */
M2C_UNK func_020a2a28();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b785c();        /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b8548();      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227b48;
extern M2C_UNK data_ov069_02227b50;

void func_ov069_02222370(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a2a28(sp18);
    func_020af454(arg0);
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b785c(sp18, sp8);
        func_02016c74(sp8);
    }
    if ((func_020a74d8(arg0 + 0x60) != 0) && (func_020a2a14(sp18, arg0 + 0x60) != 0)) {
        func_020b400c(sp0, &data_021ec67c);
        func_020b8548(arg0 + 0x60, sp0, 0x20000021);
        func_020a2660(sp0);
        func_020b7d30(arg0 + 0x60, 0xF);
        M2C_FIELD(arg0, s8 *, 0x1C) = 1;
        if (M2C_FIELD(arg0, u8 *, 0x1F) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227b50));
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227b48));
        }
    }
    func_02016c74(sp18);
}
