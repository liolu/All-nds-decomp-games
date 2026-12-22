/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020308a0();                         /* extern */
extern M2C_UNK data_021a2d24;
extern M2C_UNK data_021a4d24;
extern M2C_UNK data_021cad24;

void func_0202b3e8(void) {
    M2C_FIELD(&data_021a2d24, s32 *, 0x6C8) = (s32) (M2C_FIELD(&data_021a2d24, s32 *, 0x6C8) + 1);
    M2C_FIELD(&data_021a4d24, s32 *, 0xCBC) = (s32) (M2C_FIELD(&data_021a4d24, s32 *, 0xCBC) + 1);
    func_020308a0(M2C_FIELD(&data_021cad24, s32 *, 0xB2C));
}
