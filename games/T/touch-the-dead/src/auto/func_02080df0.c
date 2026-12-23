/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02082548();                            /* extern */
extern M2C_UNK data_020ce220;
extern M2C_UNK data_020ce260;

void func_02080df0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020ce220, s32 *, 0x60) = arg0;
    M2C_FIELD(&data_020ce260, s16 *, 0x24) = (s16) ((arg1 + 7) & ~7);
    if ((M2C_FIELD(&data_020ce220, s32 *, 8) == 7) || (M2C_FIELD(&data_020ce220, s32 *, 8) == 8)) {
        func_02082548();
    }
}
