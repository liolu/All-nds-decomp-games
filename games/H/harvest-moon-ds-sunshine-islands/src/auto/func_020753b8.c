#include "m2c.h"

M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_0208ef58();                         /* extern */

void func_020753b8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x12)  = -1;
    M2C_FIELD(arg0, s16 *, 0x10) = -1;
    func_02029e24(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0208ef58(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0208ef58(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
