/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021a34();                            /* extern */
M2C_UNK func_0209b180();      /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021eb1d4;

void func_020344b8(s32 arg0, void *arg1) {
    func_02021a34();
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        func_0209b180(&data_021eb1d4, M2C_FIELD(arg1, u8 *, 1), M2C_FIELD(arg1, u8 *, 0), 1);
    }
}
