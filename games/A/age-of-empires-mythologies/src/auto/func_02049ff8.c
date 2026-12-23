/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0200cc80();                      /* extern */
M2C_UNK func_02017fac();                      /* extern */
M2C_UNK func_02021ad4();                      /* extern */
M2C_UNK func_0204a058();                      /* extern */
M2C_UNK func_0204a604();                      /* extern */
M2C_UNK func_0204ad10();                      /* extern */
extern M2C_UNK data_0214071c;

void *func_02049ff8(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214071c;
    func_0204a058(arg0 + 0x2C);
    func_0204ad10(arg0 + 0x54);
    func_0200cc80(arg0 + 0x3C);
    func_0204a604(arg0 + 0x2C);
    func_02017fac(arg0 + 0x10);
    var_r1 = M2C_FIELD(arg0, void ***, 8);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 8;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0xC);
    }
    func_02021ad4(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
