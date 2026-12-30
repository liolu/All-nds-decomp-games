#include "m2c.h"

extern u16 data_02118820;

u16 func_0200a698(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x174) != 0) {
        return 0U;
    }
    return data_02118820;
}
