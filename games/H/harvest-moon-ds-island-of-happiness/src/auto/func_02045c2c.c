#include "m2c.h"

M2C_UNK func_020456bc();                         /* extern */
M2C_UNK func_020bcdb4();                            /* extern */
extern M2C_UNK data_021151d8;

void func_02045c2c(void *arg0) {
    func_020456bc(*((M2C_UNK *) ((s8 *) &data_021151d8 + (M2C_FIELD(arg0, s32 *, 0x18) * 4))));
    func_020bcdb4();
}
