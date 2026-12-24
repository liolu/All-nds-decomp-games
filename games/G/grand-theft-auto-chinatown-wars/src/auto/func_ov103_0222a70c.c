/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7808();   /* extern */
M2C_UNK func_020a7828();         /* extern */
M2C_UNK func_ov103_0222a784();                   /* extern */
M2C_UNK func_ov103_0222a7c4();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222dfe0;
extern M2C_UNK data_ov103_0222e548;

void func_ov103_0222a70c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov103_0222a784(arg0 + 0x32F0);
    func_ov103_0222a7c4(arg0);
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e548));
        func_020a7828(arg0 + 0x1B4, arg0 + 0x230, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222dfe0));
    func_020a7808(&data_021ec67c, arg0 + 0x23C, sp0);
    func_02002a58(sp0);
}
