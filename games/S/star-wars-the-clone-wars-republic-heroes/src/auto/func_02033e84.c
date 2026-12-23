/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern s32 data_0208da2c;
extern M2C_UNK data_020a56b0;
extern M2C_UNK data_020a5738;
extern M2C_UNK data_020a5748;

void *func_02033e84(void *arg0) {
    void *var_r1;

    var_r1                           = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020a56b0;
    M2C_FIELD(arg0, M2C_UNK **, 8)   = &data_020a5738;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020a5748;
    if (arg0 != NULL) {
        var_r1 += 0xC;
    }
    func_02066130(data_0208da2c, var_r1);
    func_0206ab7c(arg0);
    return arg0;
}
