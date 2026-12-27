#include "m2c.h"

M2C_UNK func_0211b4e8();                      /* extern */
M2C_UNK func_0211b594();                      /* extern */
M2C_UNK func_0211c7c8();                      /* extern */
extern void *data_02153c70;

void func_0211b4ac(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_02153c70;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        func_0211b594(var_r4);
    }
    func_0211b4e8(var_r4);
    func_0211c7c8(var_r4);
}
