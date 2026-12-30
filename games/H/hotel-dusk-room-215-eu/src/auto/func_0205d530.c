#include "m2c.h"

M2C_UNK func_02084f60();           /* extern */
extern M2C_UNK data_02101a58;

void func_0205d530(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 5) {
        return;
    }
    func_02084f60(&data_02101a58, arg0 + 0x1C);
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s16 *, 0x16) + 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x16) >= 2) {
        M2C_FIELD(arg0, s16 *, 0xC) = 6;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 2;
}
