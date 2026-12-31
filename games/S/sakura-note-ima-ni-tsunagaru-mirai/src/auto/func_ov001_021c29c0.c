#include "m2c.h"

void func_0202caa0();
void func_02082da8();
void func_02076f00();
extern M2C_UNK data_021c28d8;
extern M2C_UNK data_ov001_021d0fe0;

s32 func_ov001_021c29c0(s32 arg0) {
    func_0202caa0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d0fe0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_02082da8(arg0 + 0x24);
    func_02076f00(&data_021c28d8, 1);
    return arg0;
}
