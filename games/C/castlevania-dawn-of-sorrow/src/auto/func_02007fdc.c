/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020080dc();                            /* extern */
extern M2C_UNK data_020c0764;

void func_02007fdc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020080dc();
    M2C_FIELD(&data_020c0764, s32 *, 0x10) = arg3;
}
