/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207b948();                      /* extern */
M2C_UNK func_0207b9a8();                      /* extern */
M2C_UNK func_0207c650();                      /* extern */
extern void *data_020a5c70;

void func_0207b91c(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_020a5c70;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        func_0207b9a8(var_r4);
    }
    func_0207b948(var_r4);
    func_0207c650(var_r4);
}
