#include "m2c.h"

M2C_UNK func_0208a694();                            /* extern */
extern M2C_UNK data_021089b0;

void func_0208ab64(void) {
    M2C_FIELD(&data_021089b0, s32 *, 0x14) = (s32) (M2C_FIELD(&data_021089b0, s32 *, 0x14) & ~0x80);
    func_0208a694();
}
