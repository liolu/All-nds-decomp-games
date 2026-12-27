#include "m2c.h"

extern void *data_ov006_02194f08;

void func_ov006_0217282c(s8 arg0) {
    if (M2C_FIELD(data_ov006_02194f08, s8 *, 0x16) == -1) {
        M2C_FIELD(data_ov006_02194f08, s8 *, 0x16) = arg0;
    }
}
