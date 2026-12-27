/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0212ff1c();                      /* extern */
M2C_UNK func_ov002_0225a4cc();                   /* extern */
extern M2C_UNK data_ov001_0219e110;

void func_ov001_021303e8(s32 arg0) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0;
    var_r6 = M2C_FIELD(&data_ov001_0219e110, s32 *, 0x68) -
             (M2C_FIELD(&data_ov001_0219e110, s32 *, 0x70) - M2C_FIELD(&data_ov001_0219e110, s32 *, 0x74));
    if (var_r6 > arg0) {
        var_r6 = arg0;
    }
    if (var_r6 <= 0) {
        return;
    }
    do {
        func_ov002_0225a4cc(M2C_FIELD(&data_ov001_0219e110, s32 *, 0x48));
        func_ov001_0212ff1c();
        var_r5 += 1;
    } while (var_r5 < var_r6);
}
