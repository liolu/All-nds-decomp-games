/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202cfc0(s32);                         /* extern */
M2C_UNK func_02059958(void *);                      /* extern */

void func_0202e718(void *arg0) {
    s32 *temp_r0;
    s32 var_r4;

    if (arg0 == NULL) {
        return;
    }
    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_0202cfc0(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x250));
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    M2C_FIELD(arg0, s32 *, 0x28)  = 0;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30)  = 0;
    M2C_FIELD(arg0, s32 *, 0x34)  = 0;
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    temp_r0                       = M2C_FIELD(arg0, s32 **, 0x24C);
    if (temp_r0 != NULL) {
        *temp_r0 = 0;
    }
    func_02059958(arg0);
}
