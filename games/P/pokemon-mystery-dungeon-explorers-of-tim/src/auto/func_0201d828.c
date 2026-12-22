#include "m2c.h"

M2C_UNK func_02007df8();                   /* extern */
M2C_UNK func_0201f1c0();                   /* extern */
M2C_UNK func_0201f2d4();                            /* extern */
extern M2C_UNK data_0208efac;
extern M2C_UNK data_020a8438;
extern M2C_UNK data_020a8444;

void func_0201d828(void) {
    if (M2C_FIELD(&data_020a8438, s32 *, 0xC) != 0) {
        func_02007df8(&data_020a8444);
    }
    M2C_FIELD(&data_020a8438, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020a8438, s32 *, 0x10) = 0;
    func_0201f1c0(&data_0208efac);
    if (M2C_FIELD(&data_020a8438, s32 *, 4) != 0) {
        M2C_FIELD(&data_020a8438, s32 *, 0) = (s32) M2C_FIELD(&data_020a8438, s32 *, 4);
    }
    M2C_FIELD(&data_020a8438, s32 *, 4) = 0;
    func_0201f2d4();
}
