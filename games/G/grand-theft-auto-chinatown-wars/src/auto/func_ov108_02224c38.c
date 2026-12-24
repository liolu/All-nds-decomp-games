/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222ddc8;

void func_ov108_02224c38(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
        func_02001970(sp14, 0x3000);
        func_02001970(sp10, 0x5000);
        func_02001970(spC, 0);
        func_02001c34(sp18, sp14, sp10, spC);
        func_020a6e68(sp24, arg0 + 0x48, sp18);
        func_02001c54(arg0 + 0x5C, sp24);
        func_020ac720(&data_021ec67c, arg0 + 0x5C, 0xC00000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222ddc8));
        func_02001970(sp8, 0x1000);
        func_020a7674(&data_021ec67c, arg0 + 0x5C, sp8, sp0);
        func_02002a58(sp0);
    }
}
