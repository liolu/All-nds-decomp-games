/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0207382c();                      /* extern */
M2C_UNK func_0207b4c0();                      /* extern */
extern s32 data_0208b388;
extern M2C_UNK data_0209fe78;
extern M2C_UNK data_0209fec0;
extern M2C_UNK data_0209fed4;

void *func_02004360(void *arg0) {
    void *var_r1;

    var_r1                            = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0209fe78;
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_0209fec0;
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &data_0209fed4;
    if (arg0 != NULL) {
        var_r1 += 0x58;
    }
    func_02066130(data_0208b388, var_r1);
    func_0207b4c0(arg0 + 0x40);
    func_0207382c(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
