/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02066e4c();
extern M2C_UNK data_020bcc00;

s32 func_ov009_020c48f4(void *arg0) {
    u16 temp_r1;

    if (!(M2C_FIELD(arg0, s32 *, 0x28) & 1)) {
        if (func_02066e4c(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), (s32) M2C_FIELD(arg0, u16 *, 0x2C),
                          M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x38)) == 0) {
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 1);
        goto block_4;
    }
block_4:
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((temp_r1 != 0) && !(M2C_FIELD(arg0, s32 *, 0x28) & 2)) {
        if (func_02066e4c(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), temp_r1,
                          M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x38)) == 0) {
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 2);
    }
    return 1;
}
