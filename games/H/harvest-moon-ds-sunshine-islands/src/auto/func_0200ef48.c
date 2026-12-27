#include "m2c.h"

M2C_UNK func_0200f0ac();                            /* extern */
extern M2C_UNK *data_020bb81c;
extern M2C_UNK *data_020bb820;
extern M2C_UNK data_020cbcdc;
extern M2C_UNK func_0200ef9c;
extern M2C_UNK func_0200f068;

void func_0200ef48(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020cbcdc, s32 *, 8)    = arg0;
    M2C_FIELD(&data_020cbcdc, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_020cbcdc, s32 *, 0x10) = arg2;
    func_0200f0ac();
    if (arg3 == 0) {
        return;
    }
    data_020bb81c = &func_0200ef9c;
    data_020bb820 = &func_0200f068;
}
