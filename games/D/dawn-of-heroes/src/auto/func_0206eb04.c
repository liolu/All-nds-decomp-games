/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020709f8();           /* extern */
M2C_UNK func_020771d8();          /* extern */
extern M2C_UNK data_020a4914;

s32 func_0206eb04(void **arg0, M2C_UNK arg1) {
    s32 var_r0;
    void *temp_r4;

    if ((arg0 == NULL) || (temp_r4 = *arg0, (temp_r4 == NULL))) {
        return 2;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x108) != 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x1F4) == 4) {
        func_020771d8(arg0, &data_020a4914);
        return 2;
    }
    var_r0 = func_020709f8(arg0, arg1, 1);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
