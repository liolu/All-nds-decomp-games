/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040edc();                            /* extern */
extern M2C_UNK *data_0210e288;
extern M2C_UNK *data_0210e28c;
extern M2C_UNK data_02144e08;
extern M2C_UNK func_02040e28;
extern M2C_UNK func_02040eac;

void func_02040df0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_02144e08, s32 *, 8)    = arg0;
    M2C_FIELD(&data_02144e08, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_02144e08, s32 *, 0x10) = arg2;
    func_02040edc();
    if (arg3 != 0) {
        data_0210e288 = &func_02040e28;
        data_0210e28c = &func_02040eac;
    }
}
