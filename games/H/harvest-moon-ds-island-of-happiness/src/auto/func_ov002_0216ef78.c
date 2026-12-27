#include "m2c.h"

M2C_UNK func_ov002_0216f948(); /* extern */
M2C_UNK func_ov002_0216fa1c();                      /* extern */
s32 func_ov002_0216fa9c();             /* extern */

void func_ov002_0216ef78(void *arg0) {
    s16 spE;
    s16 spC;
    s16 spA;
    s16 sp8;
    s32 temp_r5;
    void **temp_r0;

    if ((M2C_FIELD(arg0, s16 *, 0xA) != 0x123) && (M2C_FIELD(arg0, u8 *, 6) == 1)) {
        spE = 0;
        spC = 0;
        spA = 0;
        sp8 = 0;
        func_ov002_0216f948(&spE, &spC, &spA, &sp8, M2C_FIELD(arg0, s32 *, 0x20), (s32) M2C_FIELD(arg0, s16 *, 0xA));
        if ((s32) spA > (s32) spE) {
            M2C_FIELD(arg0, s8 *, 4) = -1;
        } else if (spA == spE) {
            M2C_FIELD(arg0, s8 *, 4) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 4) = 1;
        }
        if ((s32) sp8 > (s32) spC) {
            M2C_FIELD(arg0, s8 *, 5) = -1;
        } else if (sp8 == spC) {
            M2C_FIELD(arg0, s8 *, 5) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 5) = 1;
        }
    }
    temp_r5 = func_ov002_0216fa9c(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, u16 *, 0xC));
    func_ov002_0216fa1c();
    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, temp_r5);
}
