/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020281a8();             /* extern */
void *func_ov003_0228283c();                        /* extern */
M2C_UNK func_ov003_02282a28(); /* extern */
M2C_UNK func_ov003_02282ac0();               /* extern */
M2C_UNK func_ov003_02283278(); /* extern */
M2C_UNK func_ov003_02283650();                    /* extern */
M2C_UNK func_ov003_02283c8c();                      /* extern */

void func_ov003_022845d4(void *arg0) {
    u16 temp_r0;
    void *temp_r2;
    void *temp_r5;

    temp_r5 = func_ov003_0228283c();
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 4);
        switch (temp_r0) {                          /* irregular */
            case 14:
                if (M2C_FIELD(temp_r5, u8 *, 0x12DE) == 0xC) {
                    func_ov003_02282ac0(8);
                    func_ov003_02283c8c();
                    return;
                }
                func_ov003_02282ac0(9);
                func_ov003_02282a28(0, temp_r5 + 0x12E0, 0U, 0x4B7);
                return;
            case 15:
                func_ov003_02283650((u8) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0xE) >> 8));
                func_020281a8(M2C_FIELD(arg0, void **, 8), 0x620);
                temp_r2 = M2C_FIELD(arg0, void **, 8);
                func_ov003_02283278(temp_r2 + 0x1E, temp_r2 + 0x18, temp_r2 + 0x2C, M2C_FIELD(temp_r2, u16 *, 6));
                return;
            default:
                func_ov003_02282ac0(0xB);
                func_ov003_02282a28(7, temp_r5 + 0x12E0, M2C_FIELD(arg0, u16 *, 4), 0x4C6);
                return;
        }
    } else {
        func_ov003_02282ac0(0xB);
        func_ov003_02282a28(7, temp_r5 + 0x12E0, 0U, 0x4D1);
    }
}
