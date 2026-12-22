/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0203ffcc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~1);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~2);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~4);
    M2C_FIELD(arg0, s32 *, 0xF8) = arg1;
}
