/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003bac();                      /* extern */
M2C_UNK func_02084958();                  /* extern */
extern M2C_UNK data_020b986c;

s32 func_02004084(void) {
    s16 sp0;
    void *var_r4;

    sp0 = M2C_FIELD(&data_020b986c, s16 *, 0x1C);
    func_02084958(&sp0, 2);
    var_r4 = M2C_FIELD(&data_020b986c, void **, 0x14);
    if (var_r4 != NULL) {
        do {
            func_02003bac(var_r4);
            var_r4 = M2C_FIELD(var_r4, void **, 0x10);
        } while (var_r4 != NULL);
    }
    return 1;
}
