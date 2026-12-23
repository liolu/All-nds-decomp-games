/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba00();                         /* extern */
M2C_UNK func_01ffdc3c();                 /* extern */
M2C_UNK func_0201cd04();              /* extern */
M2C_UNK func_02075f9c();                    /* extern */
M2C_UNK func_0207dcf4();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
M2C_UNK func_02083048();                            /* extern */
M2C_UNK func_0209878c();    /* extern */
extern M2C_UNK func_020788a0;

void func_02078b34(void *arg0) {
    s32 temp_r0;
    void *temp_r6;
    void *var_r4;

    func_01ffba00(M2C_FIELD(arg0, s32 *, 0x3C));
    func_01ffdc3c(arg0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_02083048();
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        func_02083048();
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r0 != 0) {
        func_0209878c(temp_r0, 0x20, 8, &func_020788a0);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_02083048();
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    var_r4 = M2C_FIELD(arg0, void **, 0x74);
    if (var_r4 != NULL) {
        do {
            temp_r6 = M2C_FIELD(var_r4, void **, 0x228);
            func_0201cd04(arg0 + 0x74, var_r4);
            if (var_r4 != NULL) {
                func_0207dcf4(var_r4);
                func_02083040(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_02075f9c(M2C_FIELD(arg0, s32 *, 0x3C), 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
}
