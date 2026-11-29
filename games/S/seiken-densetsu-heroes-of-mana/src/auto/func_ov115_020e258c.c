#include "m2c.h"

extern M2C_UNK data_ov115_020e4b00;

void func_ov115_020e258c(void) {
    if (M2C_FIELD(&data_ov115_020e4b00, M2C_UNK(**)(), 4) == NULL) {
        return;
    }
    M2C_FIELD(&data_ov115_020e4b00, M2C_UNK(**)(), 4)();
}
