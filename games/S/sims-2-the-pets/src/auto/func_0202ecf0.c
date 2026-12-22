/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0202ecf0(void **arg0, void *arg1) {
    s32 temp_r0;

    temp_r0                     = M2C_FIELD(*arg0, s32(**)(void **, M2C_UNK), 4)(arg0, 0);
    M2C_FIELD(arg1, s32 *, 0)   = 0x53696D45;
    M2C_FIELD(arg1, s32 *, 4)   = 0x10;
    M2C_FIELD(arg1, s32 *, 8)   = temp_r0;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 8));
}
