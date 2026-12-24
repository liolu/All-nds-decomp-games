/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad988(); /* extern */
M2C_UNK func_ov110_022227f0();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov110_022244b8;

void func_ov110_0222281c(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_020ad988(&data_021ec67c, 0, 0, 0, 0);
    func_020abcc4(spC, &data_021ec67c);
    if ((func_020a74d8(spC) != 0) && (func_020a6c54(spC, arg0 + 0x80) != 0)) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov110_022244b8));
        func_020ace18(&data_021ec67c, sp4);
        func_02002a58(sp4);
    } else {
        func_ov110_022227f0(arg0);
    }
    func_02016c74(spC);
}
