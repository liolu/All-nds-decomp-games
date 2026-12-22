#include "m2c.h"

M2C_UNK func_0208b664();                            /* extern */
extern M2C_UNK data_021527d8;

void func_0208b644(void) {
    func_0208b664();
    M2C_FIELD(&data_021527d8, s32 *, 8) = (s32) (M2C_FIELD(&data_021527d8, s32 *, 8) | 0x1000);
}
