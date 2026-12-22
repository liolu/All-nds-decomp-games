/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cef24();     /* extern */
extern M2C_UNK data_0213f860;

s32 func_020559c4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0) & 2;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    func_020cef24(&data_0213f860, M2C_FIELD(arg0, s32 *, 0x10), 0);
    temp_r0                   = M2C_FIELD(arg0, s32 *, 0) & ~2;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    return temp_r0;
}
