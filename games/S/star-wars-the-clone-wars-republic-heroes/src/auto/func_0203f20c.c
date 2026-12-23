/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern s32 data_0208daf4;
extern M2C_UNK data_020a81d0;
extern M2C_UNK data_020a825c;

void *func_0203f20c(void *arg0) {
    void *var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0)                      = &data_020a81d0;
    M2C_FIELD(arg0, M2C_UNK **, 8)                      = &data_020a825c;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xCC) = 0;
    var_r1                                              = arg0;
    if (arg0 != NULL) {
        var_r1 += 8;
    }
    func_02066130(data_0208daf4, var_r1);
    func_0206ab7c(arg0);
    return arg0;
}
