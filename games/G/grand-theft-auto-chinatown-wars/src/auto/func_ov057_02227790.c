/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov057_02224404();                   /* extern */
M2C_UNK func_ov057_02226930();                   /* extern */
M2C_UNK func_ov057_022269cc();                   /* extern */
M2C_UNK func_ov057_0222781c();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_0222a568;

void func_ov057_02227790(void *arg0) {
    s32 sp8[2];

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov057_022269cc(arg0 + 0x1270);
    func_ov057_02224404(arg0 + 0x129C);
    func_ov057_02226930(arg0 + 0xEC4);
    func_ov057_0222781c(arg0 + 0x1078);
    M2C_FIELD(arg0, s32 *, 0xE9C) = 0;
    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a568));
    func_020b61e8(&data_021ebfe2, 0x1E, sp8);
    func_02002a58(sp8);
}
