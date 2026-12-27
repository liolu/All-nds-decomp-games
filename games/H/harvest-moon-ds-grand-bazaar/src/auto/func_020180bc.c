#include "m2c.h"

extern M2C_UNK data_0214385c;

void *func_020180bc(s16 *arg0) {
    return (M2C_UNK *) ((s8 *) &data_0214385c + (*arg0 * 0x43));
}
