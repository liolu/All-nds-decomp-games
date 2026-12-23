/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_ov002_021446d4;

void func_ov002_0213feac(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x80) = func_0202e130(&data_ov002_021446d4);
}
