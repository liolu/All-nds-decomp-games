/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02117650();                                /* extern */
M2C_UNK func_0211b8f8();          /* extern */
extern M2C_UNK data_0216d59c;

s32 func_02112864(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r5;

    if ((arg0 == NULL) || (temp_r5 = *arg0, (temp_r5 == NULL))) {
        return 2;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x108) != 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x1F4) == 4) {
        func_0211b8f8(arg0, &data_0216d59c);
        return 2;
    }
    return func_02117650(arg0, arg1, arg2);
}
