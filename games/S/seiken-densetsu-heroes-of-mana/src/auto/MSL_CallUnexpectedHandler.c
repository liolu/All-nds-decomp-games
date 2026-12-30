#include "m2c.h"

extern M2C_UNK data_02038504;

void MSL_CallUnexpectedHandler(void) {
    M2C_FIELD(&data_02038504, M2C_UNK(**)(), 4)();
}
