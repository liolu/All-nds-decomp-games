/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02046980();                            /* extern */

void func_02046830(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    if (arg1 & 0x10) {
        M2C_FIELD(arg0, u8 *, 0xC8) = (u8) ((M2C_FIELD(arg0, u8 *, 0xC8) & ~1) | 1);
        if (arg2 & 1) {
            M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) (M2C_FIELD(arg0, u8 *, 0xC8) | 2);
            M2C_FIELD(arg0, s32 *, 0xD4) = 0x04000040;
        } else if (arg2 & 2) {
            M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) (M2C_FIELD(arg0, u8 *, 0xC8) & ~2);
            M2C_FIELD(arg0, s32 *, 0xD4) = 0x04000042;
        }
    } else if (arg1 & 0x20) {
        M2C_FIELD(arg0, u8 *, 0xC8) = (u8) (M2C_FIELD(arg0, u8 *, 0xC8) & ~1);
        if (arg2 & 1) {
            M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) (M2C_FIELD(arg0, u8 *, 0xC8) | 2);
            M2C_FIELD(arg0, s32 *, 0xD4) = 0x04001040;
        } else if (arg2 & 2) {
            M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) (M2C_FIELD(arg0, u8 *, 0xC8) & ~2);
            M2C_FIELD(arg0, s32 *, 0xD4) = 0x04001042;
        }
    }
    func_02046980();
}
