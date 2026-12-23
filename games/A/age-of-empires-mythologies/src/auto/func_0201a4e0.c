/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
s32 func_02019440();                                /* extern */
extern s16 data_0215820a;
extern s16 data_0215820c;
extern M2C_UNK *data_0215822c;
extern M2C_UNK data_02158260;
extern M2C_UNK func_0201a648;

s32 func_0201a4e0(s32 arg0, void *arg1, s16 arg2) {
    func_020193a4(2);
    data_0215822c                         = &func_0201a648;
    data_0215820c                         = arg2;
    M2C_FIELD(&data_02158260, s16 *, 4)   = 0;
    data_0215820a                         = 0;
    M2C_FIELD(&data_02158260, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(&data_02158260, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(&data_02158260, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 0);
    if (func_02019440() == 0) {
        func_020193a4(9);
        return 0;
    }
    return 1;
}
