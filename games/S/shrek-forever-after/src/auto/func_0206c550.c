/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02057da8();                         /* extern */
M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_0206c508;

void *func_0206c550(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    func_020db86c(arg0 + 0x80, 3, 0x8C, &func_0206c508);
    func_02057da8(arg0 + 0x60);
    var_r1 = M2C_FIELD(arg0, void ***, 0x48);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x48;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x4C);
    }
    func_0200871c(arg0);
    return arg0;
}
