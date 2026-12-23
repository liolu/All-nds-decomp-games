/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081198();                   /* extern */
extern M2C_UNK data_020ce540;
extern M2C_UNK data_020cecc0;

void func_020825cc(s32 arg0) {
    func_02081198(&data_020ce540);
    M2C_FIELD(&data_020cecc0, s32 *, 8)    = arg0;
    M2C_FIELD(&data_020cecc0, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_020cecc0, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020cecc0, s8 *, 0x14)  = 0;
    M2C_FIELD(&data_020cecc0, s16 *, 0x1A) = 0;
    M2C_FIELD(&data_020cecc0, s16 *, 0x18) = 0;
}
