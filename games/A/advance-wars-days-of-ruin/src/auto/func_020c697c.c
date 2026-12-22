#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
M2C_UNK func_020c0784();                            /* extern */
M2C_UNK func_020c0adc();                            /* extern */
M2C_UNK func_020d464c();                            /* extern */
extern M2C_UNK data_0212a6c4;

void func_020c697c(void) {
    func_020c0adc();
    func_020c0784();
    func_020d464c();
    func_01ffa3dc(&data_0212a6c4, 7);
}
