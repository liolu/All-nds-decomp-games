/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cd04();              /* extern */
M2C_UNK func_0201cd64();                      /* extern */
M2C_UNK func_02075f84();          /* extern */
M2C_UNK func_02078b34();                      /* extern */
M2C_UNK func_0207dcf4();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
M2C_UNK func_02083624();                      /* extern */
M2C_UNK func_02083648();                      /* extern */
extern M2C_UNK data_020affd4;
extern M2C_UNK data_020afff8;

void *func_02037b68(void *arg0) {
    s32 var_r0;
    void *temp_r6;
    void *var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020affd4;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020afff8;
    if (!(4 & M2C_FIELD(arg0, u8 *, 0x50))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02078b34(arg0 + 0xD0);
    }
    func_02083648(arg0);
    func_02075f84(0x1F94, 0, 0, 0);
    func_02075f84(0x3400, 0, 0, 0);
    var_r4 = M2C_FIELD(arg0, void **, 0x144);
    if (var_r4 != NULL) {
        do {
            temp_r6 = M2C_FIELD(var_r4, void **, 0x228);
            func_0201cd04(arg0 + 0x144, var_r4);
            if (var_r4 != NULL) {
                func_0207dcf4(var_r4);
                func_02083040(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0201cd64(arg0 + 0x144);
    func_02083624(arg0);
    func_02083040(arg0);
    return arg0;
}
