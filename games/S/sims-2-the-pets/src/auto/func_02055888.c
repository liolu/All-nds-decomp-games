/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020cdbb4();                    /* extern */
M2C_UNK func_020cdcb0();                    /* extern */
s32 func_020ceec8();                  /* extern */
M2C_UNK func_020cef24();     /* extern */
extern M2C_UNK data_0213f860;

s32 func_02055888(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0) & 1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020cef24(&data_0213f860, M2C_FIELD(arg0, s32 *, 0x10), 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & ~2);
    func_020cdcb0(func_020ceec8(&data_0213f860, M2C_FIELD(arg0, s32 *, 0x10)), arg1);
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 8);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & ~8);
    }
    return func_020cdbb4(func_020ceec8(&data_0213f860, M2C_FIELD(arg0, s32 *, 0x10)), 0);
}
