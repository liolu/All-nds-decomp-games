#include "m2c.h"

s32 func_0202f28c();                                /* extern */
extern void *data_0213d1dc;

s32 func_02037b1c(void) {
    u16 temp_r1;

    if (data_0213d1dc == NULL) {
        return 1;
    }
    temp_r1 = M2C_FIELD(data_0213d1dc, u16 *, 4);
    if (temp_r1 == 8) {
        return 0;
    }
    if (temp_r1 == 1) {
        data_0213d1dc = NULL;
        return 1;
    }
    M2C_FIELD(data_0213d1dc, u16 *, 4) = 5U;
    if (func_0202f28c() == 0) {
        return 0;
    }
    data_0213d1dc = NULL;
    return 1;
}
