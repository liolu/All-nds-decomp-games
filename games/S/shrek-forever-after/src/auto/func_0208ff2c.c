/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006040();                      /* extern */
M2C_UNK func_0208df98();                            /* extern */
extern M2C_UNK data_0210fdfc;
extern M2C_UNK data_0211a00c;
extern M2C_UNK data_0211a02c;
extern M2C_UNK data_0211a128;
extern M2C_UNK data_0211a174;

void *func_0208ff2c(void *arg0) {
    void *var_r1;

    func_0208df98();
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0210fdfc;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0211a00c;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0211a02c;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0211a128;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0211a174;
    M2C_FIELD(arg0, s32 *, 0xB0)      = 0;
    M2C_FIELD(arg0, s8 *, 0xB4)       = 0;
    M2C_FIELD(arg0, s8 *, 0xBC)       = 0;
    func_02006040(arg0 + 0xC0);
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 += 0xAC;
    }
    M2C_FIELD(arg0, void **, 0xC0) = var_r1;
    return arg0;
}
