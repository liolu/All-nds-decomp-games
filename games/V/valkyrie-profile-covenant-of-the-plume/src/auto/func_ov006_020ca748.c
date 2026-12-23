#include "m2c.h"

M2C_UNK func_02067800();                 /* extern */
void *func_0206b02c();                           /* extern */
extern M2C_UNK data_ov006_020ed274;

void func_ov006_020ca748(void *arg0) {
    s32 temp_r0;
    u8 temp_r0_2;
    u8 temp_r2;
    void *temp_r5;

    temp_r2 = M2C_FIELD(func_0206b02c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u16 *, 0x78)), u8 *, 5);
    if (temp_r2 == 0) {
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xDC) - M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(arg0, s32 *, 0xDC) = temp_r0;
    if (temp_r0 > 0) {
        return;
    }
    temp_r5   = (M2C_UNK *) ((s8 *) &data_ov006_020ed274 + (temp_r2 * 2));
    temp_r0_2 = M2C_FIELD(temp_r5, u8 *, 1);
    if (temp_r0_2 == 0) {
        return;
    }
    func_02067800(temp_r0_2, 0);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) M2C_FIELD(temp_r5, u8 *, 0);
}
