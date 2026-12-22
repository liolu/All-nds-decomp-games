#include "m2c.h"

M2C_UNK func_020935ec();                    /* extern */
extern s32 *data_027e0058;

s32 func_020936ec(void *arg0) {
    s32 temp_ip;
    u8 temp_r3;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    temp_ip = *data_027e0058;
    temp_r3 = M2C_FIELD((temp_ip + (M2C_FIELD(temp_r1, s16 *, 8) +
                                    M2C_FIELD((temp_ip + (M2C_FIELD(temp_r1, s16 *, 0xA) * 2)), u16 *, 0x3758))),
                        u8 *, 0x508);
    if (temp_r3 != 0) {
        func_020935ec((temp_r3 * 0xE) + (temp_ip + 0x59A4), M2C_FIELD(temp_r1, s32 *, 4));
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
