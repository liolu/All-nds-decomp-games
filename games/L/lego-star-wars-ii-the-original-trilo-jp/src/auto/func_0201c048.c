/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02059d88();                             /* extern */
s32 func_02059d9c();                             /* extern */
void *func_0205da50();     /* extern */
M2C_UNK func_020bc0f0();                 /* extern */
M2C_UNK func_020bc1b8();   /* extern */
void *func_020bc228();                              /* extern */
extern void *data_02102db8;

void func_0201c048(void *arg0) {
    s32 var_r0_2;
    void *var_r0;

    if (M2C_FIELD(arg0, void **, 0x1CC) != NULL) {
        return;
    }
    var_r0 = func_0205da50(0x3A0, 3, 4);
    if (var_r0 != NULL) {
        var_r0 = func_020bc228();
    }
    M2C_FIELD(arg0, void **, 0x1CC) = var_r0;
    func_020bc0f0(M2C_FIELD(arg0, void **, 0x1CC), func_02059d88(0x1164));
    func_020bc1b8(M2C_FIELD(arg0, void **, 0x1CC), 0x226, func_02059d9c(0x226), 0);
    if (data_02102db8 != NULL) {
        var_r0_2 = M2C_FIELD(data_02102db8, s32 *, 4);
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 9) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1CC), s8 *, 0x39C) = 0;
    }
}
