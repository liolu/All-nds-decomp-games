#include "m2c.h"

M2C_UNK func_02007e60(); /* extern */
M2C_UNK func_0201f1c0();                   /* extern */
extern M2C_UNK data_0208ef84;
extern M2C_UNK data_0208ef98;
extern M2C_UNK data_020a8438;
extern M2C_UNK data_020a8444;

void func_0201d7dc(void) {
    func_0201f1c0(&data_0208ef84);
    if (M2C_FIELD(&data_020a8438, s32 *, 0) != 0) {
        M2C_FIELD(&data_020a8438, s32 *, 4) = (s32) M2C_FIELD(&data_020a8438, s32 *, 0);
    }
    func_02007e60(&data_020a8444, &data_0208ef98, 1);
    M2C_FIELD(&data_020a8438, s32 *, 0) = (s32) M2C_FIELD(&data_020a8438, s32 *, 0xC);
}
