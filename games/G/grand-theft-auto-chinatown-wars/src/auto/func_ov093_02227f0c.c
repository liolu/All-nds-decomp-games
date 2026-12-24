/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov093_02224e60();        /* extern */
M2C_UNK func_ov093_02227f58();        /* extern */
M2C_UNK func_ov093_0222823c();        /* extern */
extern M2C_UNK data_ov093_0222a1e8;

void func_ov093_02227f0c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov093_02224e60(sp8, arg0 + 0xE90);
    func_ov093_02227f58(arg0 + 0x238, sp8);
    func_020b01b8(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a1e8));
    func_ov093_0222823c(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
