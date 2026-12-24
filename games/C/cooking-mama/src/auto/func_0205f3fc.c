/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
extern M2C_UNK data_02112254;
extern M2C_UNK data_021122bc;
extern M2C_UNK func_0205f254;

void func_0205f3fc(void) {
    s32 temp_r3;
    void *temp_r0;

    temp_r0                                              = (void *) func_0202f368();
    temp_r3                                              = M2C_FIELD(temp_r0, u32 *, 0x28);
    M2C_FIELD(temp_r0, s32 *, 0x20)                      = func_0202b024(1, &data_02112254, (((temp_r3 % 3)) * 5) + 4, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 6) = (s16) ((M2C_FIELD(temp_r0, u32 *, 0x28) * 0x38) + 0x2C);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 8) = 0x60;
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 0xA) = 0xF;
    M2C_FIELD(temp_r0, s32 *, 0x24)                        = func_0202b024(1, &data_021122bc, 0, 3, 0);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x24), s16 *, 6)   = (s16) ((M2C_FIELD(temp_r0, u32 *, 0x28) + 1) * 0x33);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x24), s16 *, 8)   = 0x30;
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x24), s16 *, 0xA) = 0xE;
    M2C_FIELD(temp_r0, M2C_UNK **, 0)                      = &func_0205f254;
}
