#include "m2c.h"

M2C_UNK func_0208374c();           /* extern */
extern M2C_UNK data_020fe578;

void func_0205c87c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 5) {
        return;
    }
    func_0208374c(&data_020fe578, arg0 + 0x1C);
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s16 *, 0x16) + 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x16) >= 2) {
        M2C_FIELD(arg0, s16 *, 0xC) = 6;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 2;
}
