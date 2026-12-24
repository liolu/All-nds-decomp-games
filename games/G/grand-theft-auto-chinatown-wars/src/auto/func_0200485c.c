/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();                    /* extern */
extern M2C_UNK data_021726e0;

s32 func_0200485c(void *arg0, s32 arg1) {
    void *temp_r2;

    if ((M2C_FIELD(arg0, u16 *, 0) == arg1) || (M2C_FIELD(arg0, u16 *, 2) == arg1)) {
        return 1;
    }
    temp_r2 = *func_01ff95a0(&data_021726e0);
    if ((M2C_FIELD(temp_r2, u16 *, 4) != 0xFFFF) || (M2C_FIELD(temp_r2, u16 *, 6) != 0xFFFF)) {
        return 1;
    }
    return 0;
}
