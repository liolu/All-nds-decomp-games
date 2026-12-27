#include "m2c.h"

M2C_UNK func_02122144(); /* extern */
s32 func_02122538();                                /* extern */
extern M2C_UNK data_0228167c;
extern M2C_UNK data_02281680;
extern M2C_UNK data_02281688;

void func_02122b1c(void) {
    func_02122144(M2C_FIELD(&data_0228167c, s32 *, 0), &data_02281688, M2C_FIELD(&data_0228167c, s32 *, 0x4C), 0,
                  &data_02281680, 8);
    M2C_FIELD(&data_0228167c, s32 *, 0x50) = func_02122538();
}
