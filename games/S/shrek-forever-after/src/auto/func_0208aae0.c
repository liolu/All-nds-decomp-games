/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_0202bdd8();                      /* extern */
M2C_UNK func_0202cb5c();                         /* extern */
M2C_UNK func_0202cb6c();                         /* extern */
M2C_UNK func_0202cb88();                         /* extern */
M2C_UNK func_0202cba0();                         /* extern */
M2C_UNK func_02057da8();                      /* extern */
M2C_UNK func_020581dc();                      /* extern */

void *func_0208aae0(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r2;
    void *var_r2_2;

    func_02057da8(arg0 + 0xF8);
    func_0202cb5c(arg0 + 0xAC);
    func_0202cb88(arg0 + 0xB8);
    func_0202cb6c(arg0 + 0x8C);
    func_0202cba0(arg0 + 0x98);
    var_r1 = M2C_FIELD(arg0, void ***, 0x84);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x84;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x88);
    }
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x7C);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0x7C;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x80);
    }
    func_02057da8(arg0 + 0x6C);
    func_0202bdd8(arg0 + 8);
    func_020581dc(arg0 + 4);
    func_0200871c(arg0);
    return arg0;
}
