#include "m2c.h"

M2C_UNK func_02007538(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_020ef7c0;
extern M2C_UNK data_020ef7d0;

void func_0202eab4(void) {
    if ((s32) M2C_FIELD(&data_020ef7c0, s32 *, 8) <= 0) {
        return;
    }
    func_02007538(0, &data_020ef7d0, 0x100);
    M2C_FIELD(&data_020ef7c0, s32 *, 8) = 0;
}
