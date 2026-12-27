#include "m2c.h"

M2C_UNK func_02043f4c();     /* extern */
extern M2C_UNK data_02062938;

void func_020203a4(void *arg0) {
    func_02043f4c(&data_02062938, arg0 + 0x80, 0x40);
    M2C_FIELD(arg0, s16 *, 0x644) = 4;
}
