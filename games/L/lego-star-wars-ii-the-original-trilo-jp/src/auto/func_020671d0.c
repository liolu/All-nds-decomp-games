/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020530fc();                 /* extern */
s32 func_020672c0();                                /* extern */
extern M2C_UNK data_02102030;

void func_020671d0(void *arg0) {
    if (func_020672c0() == 0) {
        return;
    }
    func_020530fc((M2C_UNK *) ((s8 *) &data_02102030 + (M2C_FIELD(arg0, s32 *, 0) << 5)), 0x2000 << M2C_FIELD(arg0, s32 *, 4));
}
