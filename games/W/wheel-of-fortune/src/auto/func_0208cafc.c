/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_0208c508();                      /* extern */
M2C_UNK func_0208df2c();                      /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_0208c984;

void *func_0208cafc(void *arg0) {
    void **var_r1;
    void *temp_r4;
    void *temp_r6;
    void *var_r0;

    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r4 != NULL) {
        func_020a269c(temp_r4 + 0x18, 4, 0x18, &func_0208c984);
        temp_r6 = M2C_FIELD(temp_r4, void **, 0x14);
        if (temp_r6 != NULL) {
            func_0208c508(temp_r6);
            func_02008000(temp_r6);
        }
        func_02042bd8(temp_r4 + 0xC);
        var_r1 = M2C_FIELD(temp_r4, void ***, 0);
        if (var_r1 != NULL) {
            var_r0 = *var_r1;
            if (var_r0 != temp_r4) {
                do {
                    var_r1 = var_r0 + 4;
                    var_r0 = M2C_FIELD(var_r0, void **, 4);
                } while (var_r0 != temp_r4);
            }
            *var_r1 = M2C_FIELD(temp_r4, void **, 4);
        }
        func_02008000(temp_r4);
    }
    func_0208df2c(arg0);
    func_02008000(arg0);
    return arg0;
}
