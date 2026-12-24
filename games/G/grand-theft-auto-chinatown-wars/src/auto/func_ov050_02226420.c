/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace08();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b5d0;
extern M2C_UNK data_ov050_0222b5d8;
extern M2C_UNK data_ov050_0222b5e0;

void func_ov050_02226420(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov050_0222b5e0));
    func_020a7770(&data_021ec67c, arg0 + 0x548, sp18);
    func_02002a58(sp18);
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b5d8));
        func_020a7770(&data_021ec67c, arg0 + 0x55C, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b5d0));
    func_020ace08(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
