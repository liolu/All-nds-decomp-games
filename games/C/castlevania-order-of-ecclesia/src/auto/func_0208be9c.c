#include "m2c.h"

M2C_UNK func_0208c63c();            /* extern */
M2C_UNK func_ov039_022bbf18();      /* extern */
extern M2C_UNK data_021527d8;

void func_0208be9c(void) {
    if (!(M2C_FIELD(&data_021527d8, s32 *, 8) & 4)) {
        return;
    }
    func_ov039_022bbf18(0, 0);
    M2C_FIELD(&data_021527d8, s32 *, 8) = (s32) (M2C_FIELD(&data_021527d8, s32 *, 8) | 0x800);
    func_0208c63c(5, 0);
}
