/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005d44();                         /* extern */
M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_0203a070();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */
M2C_UNK func_02040414();                      /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_02075c58;
extern M2C_UNK func_020c1f9c;

void *func_020c204c(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    func_0215e9c8(arg0 + 0x128, 5, 0xC, &func_02075c58);
    func_0215e9c8(arg0 + 0x114, 5, 4, &func_020c1f9c);
    func_0203a070(arg0 + 0x54);
    func_0203ffcc(arg0 + 0x30);
    func_02005d44(arg0 + 0x28);
    var_r1 = M2C_FIELD(arg0, void ***, 0x18);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x18;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x1C);
    }
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
