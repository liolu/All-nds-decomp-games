/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006618();    /* extern */
extern M2C_UNK func_020b1084;

void func_020b0aa8(void *arg0, s16 arg1, s16 arg2, void *arg3) {
    s16 temp_r4;

    if (arg0 == NULL) {
        return;
    }
    temp_r4 = M2C_FIELD(arg3, s16 *, 0xA4);
    func_02006618(arg3 + 0x8C, 0, 0x24);
    M2C_FIELD(arg3, s16 *, 0xA4)     = arg1;
    M2C_FIELD(arg3, s16 *, 0xA6)     = temp_r4;
    M2C_FIELD(arg3, s16 *, 0xA0)     = arg2;
    M2C_FIELD(arg3, void **, 0x8C)   = arg0;
    M2C_FIELD(arg3, u16 *, 0xAA)     = (u16) M2C_FIELD(arg0, u16 *, 0x1C);
    M2C_FIELD(arg3, M2C_UNK **, 0xC) = &func_020b1084;
    M2C_FIELD(arg3, u8 *, 0xB0)      = (u8) (M2C_FIELD(arg3, u8 *, 0xB0) | 8);
}
