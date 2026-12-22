/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020de1bc(); /* extern */

void *func_020d16d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~3);
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~4);
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~8);
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~0x10);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0x21;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0x19;
    func_020de1bc(arg0 + 0x28, 0, 0, 0, 0);
    return arg0;
}
