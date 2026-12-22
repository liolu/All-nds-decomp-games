/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020aa790();                                /* extern */
M2C_UNK func_020ab9b0();           /* extern */
extern s32 data_021cd3bc;

void func_020ab9ec(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020aa790() != 0) {
        M2C_FIELD((data_021cd3bc + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_020ab9b0(arg0, arg1, arg2);
}
