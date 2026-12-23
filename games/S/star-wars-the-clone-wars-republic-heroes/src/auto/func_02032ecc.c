/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern s32 data_0208da18;
extern M2C_UNK data_020a540c;
extern M2C_UNK data_020a5494;
extern M2C_UNK data_020a54a4;

void *func_02032ecc(void *arg0) {
    void *var_r1;

    var_r1                           = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020a540c;
    M2C_FIELD(arg0, M2C_UNK **, 8)   = &data_020a5494;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020a54a4;
    if (arg0 != NULL) {
        var_r1 += 0xC;
    }
    func_02066130(data_0208da18, var_r1);
    func_0206ab7c(arg0);
    return arg0;
}
