#include "m2c.h"

M2C_UNK func_02139078(s32, M2C_UNK);                /* extern */
M2C_UNK func_0213a734();                            /* extern */
M2C_UNK func_0213a748();                            /* extern */

void func_0213b434(s32 arg0, s32 arg1, s32 arg2) {
    func_0213a734();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02139078(arg0 + 0x3C + (arg1 * 4), 4);
    func_0213a748();
}
