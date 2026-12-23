/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0204ee30();                           /* extern */
void *func_02064e30();                      /* extern */

void *func_0204ee78(void *arg0) {
    void *var_r1;

    var_r1 = arg0;
    if (var_r1 != NULL) {
        var_r1 = func_02064e30(0, *M2C_FIELD(M2C_FIELD(var_r1, void **, 4), s32 **, 0x20));
    }
    if (var_r1 == NULL) {
        var_r1 = func_0204ee30(0);
    }
    return var_r1;
}
