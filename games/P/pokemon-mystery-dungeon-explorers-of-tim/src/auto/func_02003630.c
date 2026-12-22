#include "m2c.h"

M2C_UNK func_0206c290();                         /* extern */
extern M2C_UNK data_020a573c;

void func_02003630(void) {
    M2C_FIELD(&data_020a573c, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_020a573c, s32 *, 0x1C) + 1);
    func_0206c290(M2C_FIELD(&data_020a573c, s32 *, 0xFC));
}
