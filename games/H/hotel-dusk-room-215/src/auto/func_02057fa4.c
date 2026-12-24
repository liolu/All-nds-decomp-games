#include "m2c.h"

M2C_UNK func_0208374c();           /* extern */
extern M2C_UNK data_020fe578;

void func_02057fa4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x134) != 3) {
        return;
    }
    func_0208374c(&data_020fe578, arg0 + 0x138);
    M2C_FIELD(arg0, s32 *, 0x134) = 4;
}
