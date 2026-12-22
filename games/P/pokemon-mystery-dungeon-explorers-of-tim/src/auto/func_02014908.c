#include "m2c.h"

M2C_UNK func_0200b3a0();                   /* extern */
extern M2C_UNK data_0208df24;

void func_02014908(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x70) == 0) {
        func_0200b3a0(&data_0208df24);
    }
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 0x8000);
}
