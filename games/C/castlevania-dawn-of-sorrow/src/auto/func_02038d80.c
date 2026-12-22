/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02038b08(); /* extern */
M2C_UNK func_02038e50();                    /* extern */
M2C_UNK func_02038eb8();                 /* extern */
void *func_0203928c();                              /* extern */
extern s32 data_0208ac20;

void func_02038d80(void) {
    s16 temp_r0_2;
    s32 temp_r1;
    s32 var_r6;
    void *temp_r0;

    temp_r0   = func_0203928c();
    temp_r0_2 = M2C_FIELD(temp_r0, s16 *, 0xC);
    if (((s32) temp_r0_2 < 0x76) && !(M2C_FIELD(temp_r0, s16 *, 0xE) & 0x3F)) {
        temp_r1 = (1 << (temp_r0_2 & 0x1F)) & M2C_FIELD((data_0208ac20 + ((temp_r0_2 >> 5) * 4)), s32 *, 0x36970);
        if (temp_r1 == 0) {
            var_r6 = 0;
            do {
                func_02038eb8(M2C_FIELD((temp_r0 + var_r6), s8 *, 0x10), 1);
                var_r6 += 1;
            } while (var_r6 < 4);
        } else {
            func_02038e50(temp_r0_2, temp_r1);
            func_02038b08(M2C_FIELD(temp_r0, s16 *, 0xC), 4, temp_r0 + 7, temp_r0 + 0x10, 0x30, 0x10, 1);
        }
        M2C_FIELD(temp_r0, s16 *, 0xC) = (s16) (M2C_FIELD(temp_r0, s16 *, 0xC) + 1);
    }
    M2C_FIELD(temp_r0, s16 *, 0xE) = (s16) (M2C_FIELD(temp_r0, s16 *, 0xE) + 1);
}
