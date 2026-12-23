/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003cf0(); /* extern */
M2C_UNK func_02004634();                      /* extern */
extern s32 data_0215c36c;

void *func_0204e930(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    data_0215c36c = 0;
    sp8           = arg0 + 0x34;
    sp4           = M2C_FIELD(arg0, s32 *, 0x38);
    func_02003cf0(&sp0, arg0 + 0x30, &sp4, &sp8);
    var_r1 = M2C_FIELD(arg0, void ***, 0x28);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x28;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x2C);
    }
    func_02004634(arg0);
    return arg0;
}
