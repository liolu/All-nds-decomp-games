/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018110();                      /* extern */
M2C_UNK func_0206c410();                      /* extern */
extern M2C_UNK data_02083cb0;

void *func_02017fa8(void *arg0) {
    void *var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02083cb0;
    var_r5                         = M2C_FIELD(arg0, void **, 0x14);
    if ((var_r5 != NULL) && (var_r5 != NULL)) {
        do {
            func_02018110(var_r5);
            var_r5 = M2C_FIELD(var_r5, void **, 4);
        } while (var_r5 != NULL);
    }
    func_02018110(arg0);
    func_0206c410(arg0);
    return arg0;
}
