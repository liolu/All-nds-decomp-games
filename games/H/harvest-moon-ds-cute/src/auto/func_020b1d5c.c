/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02000e14(s32, s32);                    /* extern */
s32 func_0212cdb8(M2C_UNK);                         /* extern */
s32 func_0212cdcc(M2C_UNK);                         /* extern */
extern s32 data_021cfa74;

void func_020b1d5c(void) {
    data_021cfa74 = func_0212cdcc(0);
    func_02000e14(data_021cfa74, func_0212cdb8(0) - data_021cfa74);
}
