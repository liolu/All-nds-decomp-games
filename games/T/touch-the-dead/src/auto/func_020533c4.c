/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204fe4c();                         /* extern */
M2C_UNK func_02053178();              /* extern */
extern M2C_UNK data_020ac3ec;

void func_020533c4(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x4DCC) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x4DCC) = arg1;
        func_02053178(arg0, (M2C_UNK *) ((s8 *) &data_020ac3ec + (M2C_FIELD(arg0, s32 *, 0x4DCC) * 9)));
        if ((M2C_FIELD(arg0, s32 *, 0) != 0) && (arg2 != 0)) {
            func_0204fe4c(M2C_FIELD(arg0, s32 *, 0x4DBC));
        }
    }
}
