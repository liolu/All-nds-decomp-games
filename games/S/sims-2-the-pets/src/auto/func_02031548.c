/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02031548(void *arg0, void *arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 1)) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) | 2);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 1);
}
