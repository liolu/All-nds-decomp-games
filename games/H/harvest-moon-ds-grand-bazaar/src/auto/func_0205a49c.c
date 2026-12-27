#include "m2c.h"

M2C_UNK func_0200b02c();               /* extern */
s32 func_020bd620();                                /* extern */
extern M2C_UNK data_0226a660;

void func_0205a49c(void) {
    func_0200b02c(M2C_FIELD(&data_0226a660, s32 *, 4), func_020bd620(), M2C_FIELD(&data_0226a660, s32 *, 0x1C));
    func_0200b02c(M2C_FIELD(&data_0226a660, s32 *, 8), 0x05000420, M2C_FIELD(&data_0226a660, s32 *, 0x20));
}
