#include "m2c.h"

s32 func_020a67fc();                   /* extern */
M2C_UNK func_ov000_0216aa44();          /* extern */
M2C_UNK func_ov000_02199f50(); /* extern */
extern void **data_027e0058;

void func_020b94a4(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r5_2;

    temp_r5   = M2C_FIELD(arg0, s32 *, 0x5C);
    temp_r0   = *data_027e0058;
    temp_r4   = func_020a67fc(M2C_FIELD(temp_r0, s16 *, 0x52C2), M2C_FIELD(temp_r0, s16 *, 0x52C4), temp_r5);
    temp_r0_2 = *data_027e0058;
    M2C_FIELD(temp_r0_2, s16 *, 0x52DC) = (s16) M2C_FIELD(temp_r0_2, s16 *, 0x52C2);
    temp_r5_2                           = *data_027e0058;
    M2C_FIELD(temp_r5_2, s16 *, 0x52DE) = (s16) M2C_FIELD(temp_r5_2, s16 *, 0x52C4);
    func_ov000_02199f50(1, (u8) temp_r5, 0, 0);
    func_ov000_0216aa44(0xE, temp_r4);
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
}
