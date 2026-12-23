#include "m2c.h"

extern M2C_UNK data_ov006_020ed44e;

void *func_ov006_020ca7ac(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_ov006_020ed44e + ((arg0 - 1) * 2));
}
