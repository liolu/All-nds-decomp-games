/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_0206ef18();                      /* extern */
M2C_UNK func_0208755c();                      /* extern */
M2C_UNK func_0208777c();             /* extern */

void func_020879c0(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x51) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x51) = 0U;
    temp_r0                     = func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108));
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0x20) {
        return;
    }
    if ((temp_r0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x24) != 0xB)) {
        func_0208777c(arg0, 0x14);
        temp_r0_2 = func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108));
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x154);
        }
    }
    func_0208755c(arg0);
}
