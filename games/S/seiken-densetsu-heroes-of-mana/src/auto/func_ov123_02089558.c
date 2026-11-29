#include "m2c.h"

M2C_UNK func_ov123_02089388(void *);                /* extern */
M2C_UNK func_ov123_020894b0(void *);                /* extern */
extern void *data_ov123_020d6e74;

void func_ov123_02089558(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_ov123_020d6e74;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        func_ov123_02089388(var_r4);
    }
    func_ov123_020894b0(var_r4);
}
