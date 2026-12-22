#include "m2c.h"

M2C_UNK func_02050d94();                     /* extern */
extern M2C_UNK data_02100258;

void func_0204e60c(void) {
    M2C_FIELD(&data_02100258, s16 *, 0x5C) = (s16) M2C_FIELD(&data_02100258, s16 *, 0x5E);
    M2C_FIELD(&data_02100258, s16 *, 0x60) = (s16) M2C_FIELD(&data_02100258, s16 *, 0x62);
    func_02050d94(7);
}
