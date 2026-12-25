/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02054b40(s32 arg0, s32 arg1) {
    s32 sp0[3];
    void *temp_r0;
    void *temp_r3;

    temp_r3                  = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(sp0, s32 *, 0) = *(M2C_UNK *) arg1;
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(temp_r3, s32 *, 0x1C);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(temp_r3, s32 *, 0x20);
    temp_r0                  = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32 *), 0x40)(temp_r0, sp0);
}
