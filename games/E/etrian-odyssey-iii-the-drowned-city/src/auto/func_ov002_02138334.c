/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203eeb0();                      /* extern */
M2C_UNK func_0203efd4();                 /* extern */
M2C_UNK func_0203f0c0();                 /* extern */
s32 func_0203f340();                                /* extern */
s32 func_020b477c();                                /* extern */
M2C_UNK func_020b4a90();                      /* extern */
void *func_020c637c();                   /* extern */

void func_ov002_02138334(void *arg0) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r2;

    temp_r5 = func_0203f340();
    func_0203eeb0(arg0);
    func_0203f0c0(arg0, temp_r5);
    func_0203efd4(arg0, temp_r5);
    func_020b4a90(arg0);
    if (func_020b477c() == 0) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, void **, 0x48);
    temp_r0 = func_020c637c(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(temp_r2, s8 *, 6), M2C_FIELD(temp_r2, s8 *, 7));
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 0xE4) & 0x20) {
        return;
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1A0) * 4)), void **, 0x190) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x1A0)                                           = (s32) (M2C_FIELD(arg0, s32 *, 0x1A0) + 1);
    M2C_FIELD(temp_r0, s8 *, 0x2A)                                          = 1;
}
