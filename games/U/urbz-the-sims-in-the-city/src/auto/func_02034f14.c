/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201dc20();        /* extern */
extern M2C_UNK data_020c5f64;
extern M2C_UNK data_020c5f6c;
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141b20;
extern M2C_UNK data_02141c1e;

void func_02034f14(s32 arg0) {
    if (arg0 & 0x100) {
        func_0201dc20(&data_02141c1e, &data_020c5f6c);
        M2C_FIELD(&data_02141b20, s16 *, 0xFE) =
            (s16) (M2C_FIELD(&data_02141b20, s16 *, 0xFE) + M2C_FIELD(&data_02141120, s16 *, 0xC));
    } else if (arg0 & 0x400) {
        func_0201dc20(&data_02141c1e, &data_020c5f64);
        M2C_FIELD(&data_02141b20, s16 *, 0xFE) =
            (s16) (M2C_FIELD(&data_02141b20, s16 *, 0xFE) + M2C_FIELD(&data_02141120, s16 *, 0xC));
    }
    M2C_FIELD(&data_02141b20, u16 *, 0xFC) = (u16) (M2C_FIELD(&data_02141b20, u16 *, 0xFC) | arg0);
}
