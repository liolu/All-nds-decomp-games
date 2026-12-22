/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 *func_0203e350();                /* extern */
M2C_UNK func_0203eb58();       /* extern */
s32 func_02075568();                  /* extern */

s32 func_020757e0(void *arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x48);
    if (func_02075568(arg0, M2C_FIELD(temp_r2, s8 *, 6), M2C_FIELD(temp_r2, s8 *, 7)) == 0) {
        return 0;
    }
    func_0203eb58(arg1, &sp4, &sp0);
    if ((*func_0203e350(arg0, sp4, sp0) == 0xF) && (func_02075568(arg0, (s8) sp4, (s8) sp0) == 0)) {
        return 1;
    }
    return 0;
}
