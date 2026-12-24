/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210b250();    /* extern */
M2C_UNK func_0213509c(); /* extern */
s32 func_02145300();                             /* extern */
s32 func_02145504();                  /* extern */
extern M2C_UNK data_0216c0e8;
extern M2C_UNK data_0216c0f4;
extern M2C_UNK data_0216c0fc;
extern M2C_UNK data_0216c104;
extern M2C_UNK data_0216c108;

s32 func_0210ac78(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    if (func_0210b250(arg0, &data_0216c0e8, &data_0216c0f4) != 0) {
        return 1;
    }
    temp_r0 = func_02145300(func_02145504(M2C_FIELD(arg0, s32 *, 0x19F8), &data_0216c0fc) + 4);
    if (temp_r0 != 0) {
        func_0213509c(sp0, 7, &data_0216c104, temp_r0);
        if (func_0210b250(arg0, &data_0216c108, sp0) != 0) {
            return 1;
        }
    }
    return 0;
}
