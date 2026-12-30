#include "m2c.h"

extern M2C_UNK data_ov115_020e9a20;

void Option_CallSaveWaitCallback(void) {
    if (M2C_FIELD(&data_ov115_020e9a20, M2C_UNK(**)(), 4) == NULL) {
        return;
    }
    M2C_FIELD(&data_ov115_020e9a20, M2C_UNK(**)(), 4)();
}
