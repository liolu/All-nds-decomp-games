#include "m2c.h"

M2C_UNK func_02004920(u16);                         /* extern */
M2C_UNK func_0200cdc8();                            /* extern */
extern M2C_UNK data_020e9ce0;

s32 func_0201d3f0(void) {
    if (M2C_FIELD(&data_020e9ce0, u16 *, 0xC) == 0) {
        return 1;
    }
    func_0200cdc8();
    func_02004920(M2C_FIELD(&data_020e9ce0, u16 *, 0xC));
    M2C_FIELD(&data_020e9ce0, u16 *, 0xC) = 0U;
    return 1;
}
