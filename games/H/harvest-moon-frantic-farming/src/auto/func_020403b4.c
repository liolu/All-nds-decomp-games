#include "m2c.h"

M2C_UNK func_02033f78();   /* extern */
M2C_UNK func_02034eac();                      /* extern */
void *func_02035be0();         /* extern */
s32 func_02039030();                          /* extern */

void func_020403b4(void *arg0, u8 arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r1;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x94);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 8) = arg1;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD7) == arg1) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xD7) = arg1;
    if (arg1 & 0xFF) {
        temp_r0_2                       = func_02035be0(func_02039030(arg0), 1, 0);
        M2C_FIELD(arg0, void **, 0x170) = temp_r0_2;
        func_02033f78(temp_r0_2, 0, 0xFFFF, 0xFFFF);
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
            temp_r0_3                       = func_02035be0(func_02039030(arg0), 2, 0x1D);
            M2C_FIELD(arg0, void **, 0x174) = temp_r0_3;
            func_02033f78(temp_r0_3, 0, 0xFFFF, 0xFFFF);
            temp_r2 = M2C_FIELD(arg0, void **, 0x174);
            temp_r1 = M2C_FIELD(temp_r2, void **, 0x8C);
            if (temp_r1 != NULL) {
                M2C_FIELD(temp_r1, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1, u16 *, 0xC) & ~1);
            }
            M2C_FIELD(temp_r2, s8 *, 0x3B)  = 0;
            temp_r0_4                       = func_02035be0(func_02039030(arg0), 0, 0xC);
            M2C_FIELD(arg0, void **, 0x178) = temp_r0_4;
            func_02033f78(temp_r0_4, 0xD, 0xFFFF, 0xFFFF);
        }
        if (M2C_FIELD(arg0, s32 *, 0x54) != 1) {
            return;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x170), s16 *, 0x14) = 0x4210;
        return;
    }
    func_02034eac(arg0 + 0x170);
    func_02034eac(arg0 + 0x174);
    func_02034eac(arg0 + 0x178);
}
