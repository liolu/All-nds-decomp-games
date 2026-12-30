#include "m2c.h"

M2C_UNK func_0208446c();           /* extern */
extern M2C_UNK data_020fe9bc;

void func_0205d1d4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 5) {
        return;
    }
    func_0208446c(&data_020fe9bc, arg0 + 0x1C);
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s16 *, 0x16) + 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x16) >= 2) {
        M2C_FIELD(arg0, s16 *, 0xC) = 6;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 2;
}
