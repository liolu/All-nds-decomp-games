#include "m2c.h"

M2C_UNK func_02037a0c();                            /* extern */
extern void *data_0213d1dc;

s32 func_02037954(void) {
    if (data_0213d1dc == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_0213d1dc, s32 *, 0) == 0) {
        return 0;
    }
    M2C_FIELD(data_0213d1dc, s16 *, 4) = 3;
    func_02037a0c();
    return 1;
}
