/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02000dd4(s32, s32);                    /* extern */
s32 func_021438e8(M2C_UNK);                         /* extern */
s32 func_021438fc(M2C_UNK);                         /* extern */
extern s32 data_021cbae8;

void func_020ca0d4(void) {
    data_021cbae8 = func_021438fc(0);
    func_02000dd4(data_021cbae8, func_021438e8(0) - data_021cbae8);
}
