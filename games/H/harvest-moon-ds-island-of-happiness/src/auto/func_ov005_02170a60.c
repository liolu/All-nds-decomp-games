#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
extern s32 data_ov005_02184ca8;
extern M2C_UNK *data_ov005_02184cac;

void func_ov005_02170a60(M2C_UNK *arg0) {
    data_ov005_02184ca8 = func_0201c04c();
    *arg0               = data_ov005_02184cac;
    data_ov005_02184cac = arg0;
    func_0201c060(data_ov005_02184ca8);
}
