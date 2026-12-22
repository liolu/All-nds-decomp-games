#include "m2c.h"

s32 func_02029024();                                /* extern */
M2C_UNK func_02033d04();                         /* extern */
extern M2C_UNK data_020a8598;

void func_02032ad4(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554) == -2) {
        return;
    }
    func_02033d04(M2C_FIELD((M2C_FIELD(&data_020a8598, void **, 4) + ((s32) (func_02029024() << 0x10) >> 0xF)), s16 *, 0x10));
}
