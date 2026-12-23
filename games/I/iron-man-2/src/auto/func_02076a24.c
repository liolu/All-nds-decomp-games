/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005d44();                      /* extern */
M2C_UNK func_02006908();                      /* extern */
M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02009a30();                      /* extern */
M2C_UNK func_02042efc();                      /* extern */
M2C_UNK func_020e6c9c();                      /* extern */

void *func_02076a24(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r4;
    void *var_r2;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    if (temp_r4 != NULL) {
        var_r1 = M2C_FIELD(temp_r4, void ***, 0x7C);
        if (var_r1 != NULL) {
            var_r2  = *var_r1;
            temp_r0 = temp_r4 + 0x7C;
            if (var_r2 != temp_r0) {
                do {
                    var_r1 = var_r2 + 4;
                    var_r2 = M2C_FIELD(var_r2, void **, 4);
                } while (var_r2 != temp_r0);
            }
            *var_r1 = M2C_FIELD(temp_r4, void **, 0x80);
        }
        func_020e6c9c(temp_r4);
        func_02009958(temp_r4);
    }
    func_02006908(arg0 + 0xD4);
    func_02009a30(arg0 + 0xC8);
    if (M2C_FIELD(arg0, u8 *, 0xBC) != 0) {
        func_02005d44(arg0 + 0xC0);
    }
    func_02042efc(arg0);
    func_02009958(arg0);
    return arg0;
}
