/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006618();       /* extern */
extern M2C_UNK func_020b0f18;

void func_020b0a50(s32 arg0, s16 arg1, s16 arg2, s16 arg3, void *arg4) {
    if (arg0 == 0) {
        return;
    }
    func_02006618(arg4 + 0x68, 0, 0x24);
    M2C_FIELD(arg4, s16 *, 0x80)   = arg1;
    M2C_FIELD(arg4, s16 *, 0x82)   = arg2;
    M2C_FIELD(arg4, s16 *, 0x6C)   = arg3;
    M2C_FIELD(arg4, s32 *, 0x68)   = arg0;
    M2C_FIELD(arg4, M2C_UNK **, 8) = &func_020b0f18;
    M2C_FIELD(arg4, u8 *, 0xB0)    = (u8) (M2C_FIELD(arg4, u8 *, 0xB0) | 4);
}
