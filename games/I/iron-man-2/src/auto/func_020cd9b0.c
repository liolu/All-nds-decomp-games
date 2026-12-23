/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008410();                         /* extern */
M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_020d96b4();                      /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_020cd2c8;

void *func_020cd9b0(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    func_0215e9c8(arg0 + 0xC4, 0x11, 8, &func_020cd2c8);
    func_02008410(arg0 + 0x8C);
    var_r1 = M2C_FIELD(arg0, void ***, 0x70);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x70;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x74);
    }
    func_020d96b4(arg0);
    func_02009958(arg0);
    return arg0;
}
