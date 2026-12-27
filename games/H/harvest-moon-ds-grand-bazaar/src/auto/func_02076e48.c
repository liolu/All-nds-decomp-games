#include "m2c.h"

M2C_UNK func_020136b4();       /* extern */
extern void *data_0215de24;

s32 func_02076e48(void) {
    if ((s32) M2C_FIELD(data_0215de24, s32 *, 0xC) > 0) {
        M2C_FIELD(data_0215de24, s16 *, 0x66) = 0;
    }
    if ((s32) M2C_FIELD(data_0215de24, s16 *, 0x66) <= 0) {
        return 0;
    }
    M2C_FIELD(data_0215de24, s16 *, 0x58) = 3;
    func_020136b4(0x8D, M2C_FIELD(data_0215de24, u8 *, 0x30), M2C_FIELD(data_0215de24, s32 *, 0),
                  M2C_FIELD(data_0215de24, s32 *, 4));
    return 1;
}
