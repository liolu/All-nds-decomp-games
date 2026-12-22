/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200ed00();                      /* extern */
s32 func_020510cc();                        /* extern */
M2C_UNK func_0206beac();    /* extern */

void func_0200da40(void *arg0) {
    s32 *temp_r1;
    s32 var_r0;
    void *temp_r0;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0x458);
    var_r0  = 0;
    if (temp_r1 != NULL) {
        var_r0 = func_020510cc(*temp_r1, 0x9B4B0764);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x46C) & 4) && (var_r0 != 0)) {
        temp_r0 = M2C_FIELD(arg0, void **, 0xC8);
        if (M2C_FIELD(temp_r0, u8 *, 0xAA) == 2) {
            func_0206beac(temp_r0, 2, 2);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x48A) == 0) {
        return;
    }
    func_0200ed00(arg0);
}
