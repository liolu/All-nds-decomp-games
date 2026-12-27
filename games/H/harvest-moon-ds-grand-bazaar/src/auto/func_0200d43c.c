#include "m2c.h"

extern M2C_UNK data_02143534;
extern u8 data_02169a9a;

void *func_0200d43c(void) {
    return (M2C_UNK *) ((s8 *) &data_02143534 + (data_02169a9a * 8));
}
