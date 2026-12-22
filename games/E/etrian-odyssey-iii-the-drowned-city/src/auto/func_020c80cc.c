/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020a1a14();                     /* extern */
M2C_UNK func_020a1d10();                     /* extern */
s32 func_020a1e2c();                /* extern */
M2C_UNK func_020b133c();                            /* extern */
M2C_UNK func_020b1778();           /* extern */
M2C_UNK func_020b17ac();                     /* extern */
M2C_UNK func_020b1860();                       /* extern */
M2C_UNK func_020b18b8();   /* extern */
M2C_UNK func_020b1a3c();                            /* extern */
s32 func_020b314c();  /* extern */
M2C_UNK func_020b35ac();        /* extern */
M2C_UNK func_020b3608();                /* extern */
M2C_UNK func_020c7f44();                     /* extern */

void func_020c80cc(void *arg0) {
    s32 temp_r0;

    func_020a1a14(0);
    func_020a1d10(0);
    func_020b18b8(5, 0, 0);
    temp_r0                      = func_020b314c(arg0 + 0x1C, 0xE, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0xA;
    } else {
        func_020b35ac(arg0 + 0x1C, temp_r0, 5);
        func_020b1860(M2C_FIELD(arg0, s32 **, 0x1C));
        func_020b3608(M2C_FIELD(arg0, s32 *, 0x20), 5);
        func_020b1a3c();
        func_020c7f44(0);
        func_020b133c();
        func_020b17ac(1);
        func_020b1778(func_020a1e2c(0, 1), *M2C_FIELD(arg0, s32 **, 0x1C), -1);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 4;
}
