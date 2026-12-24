/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006618();       /* extern */
extern M2C_UNK func_020b0d3c;

void func_020b09f8(s32 arg0, s16 arg1, s16 arg2, s16 arg3, void *arg4) {
    if (arg0 == 0) {
        return;
    }
    func_02006618(arg4 + 0x4C, 0, 0x1C);
    M2C_FIELD(arg4, s16 *, 0x5C)   = arg1;
    M2C_FIELD(arg4, s16 *, 0x5E)   = arg2;
    M2C_FIELD(arg4, s16 *, 0x50)   = arg3;
    M2C_FIELD(arg4, s32 *, 0x4C)   = arg0;
    M2C_FIELD(arg4, M2C_UNK **, 4) = &func_020b0d3c;
    M2C_FIELD(arg4, u8 *, 0xB0)    = (u8) (M2C_FIELD(arg4, u8 *, 0xB0) | 2);
}
