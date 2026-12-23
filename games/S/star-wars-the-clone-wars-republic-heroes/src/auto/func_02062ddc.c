/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02062ec8();                            /* extern */
extern M2C_UNK *data_020aadac;
extern M2C_UNK *data_020aadb0;
extern M2C_UNK data_020b9344;
extern M2C_UNK func_02062e14;
extern M2C_UNK func_02062e98;

void func_02062ddc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020b9344, s32 *, 8)    = arg0;
    M2C_FIELD(&data_020b9344, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_020b9344, s32 *, 0x10) = arg2;
    func_02062ec8();
    if (arg3 != 0) {
        data_020aadac = &func_02062e14;
        data_020aadb0 = &func_02062e98;
    }
}
