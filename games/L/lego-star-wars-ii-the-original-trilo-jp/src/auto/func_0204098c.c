/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_020e4a3c(); /* extern */
extern M2C_UNK data_020fe6bc;
extern M2C_UNK func_0203ea78;

void *func_0204098c(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r5;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0)                       = &data_020fe6bc;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x694) = 0;
    temp_r5                                              = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r5 != NULL) {
        var_r1 = M2C_FIELD(temp_r5, void ***, 0x28);
        if (var_r1 != NULL) {
            var_r2  = *var_r1;
            temp_r0 = temp_r5 + 0x28;
            if (var_r2 != temp_r0) {
                do {
                    var_r1 = var_r2 + 4;
                    var_r2 = M2C_FIELD(var_r2, void **, 4);
                } while (var_r2 != temp_r0);
            }
            *var_r1 = M2C_FIELD(temp_r5, void **, 0x2C);
        }
        func_020e4a3c(temp_r5 + 0x1C, 2, 4, &func_0203ea78);
        func_0205da90(temp_r5);
    }
    func_0205da90(arg0);
    return arg0;
}
