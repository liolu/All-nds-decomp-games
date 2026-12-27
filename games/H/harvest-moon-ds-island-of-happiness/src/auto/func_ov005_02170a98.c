#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
extern s32 data_ov005_02184ca8;
extern M2C_UNK *data_ov005_02184cac;

M2C_UNK *func_ov005_02170a98(void) {
    M2C_UNK *var_r4;

    var_r4              = NULL;
    data_ov005_02184ca8 = func_0201c04c();
    if (data_ov005_02184cac != NULL) {
        var_r4              = data_ov005_02184cac;
        data_ov005_02184cac = *data_ov005_02184cac;
    }
    func_0201c060(data_ov005_02184ca8);
    return var_r4;
}
