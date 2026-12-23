#include "m2c.h"

void *func_0204e330(M2C_UNK);                       /* extern */
M2C_UNK func_ov002_020c6d90(void *, M2C_UNK);       /* extern */
M2C_UNK func_ov002_020e20e8();                      /* extern */
M2C_UNK func_ov002_020e2d20(void *, s32, s32);      /* extern */
M2C_UNK func_ov002_020e331c(void *, M2C_UNK);       /* extern */

void func_ov002_020c9b24(void *arg0) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x108);
    switch (temp_r0) {                              /* irregular */
        case 0x35:
            temp_r0_2 = func_0204e330(0x1C0);
            if (temp_r0_2 != NULL) {
                func_ov002_020e20e8();
            }
            M2C_FIELD(arg0, void **, 0xC94) = temp_r0_2;
            func_ov002_020e2d20(temp_r0_2, M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC));
            M2C_FIELD(arg0, s32 *, 0x108) = 0x37;
            return;
        case 0x37:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC94), u8 *, 0x19D) == 1) {
                M2C_FIELD(arg0, s32 *, 0x108) = 0x39;
            }
            func_ov002_020e331c(M2C_FIELD(arg0, void **, 0xC94), 0);
            return;
        case 0x39:
            temp_r0_3 = M2C_FIELD(arg0, void **, 0xC94);
            if (temp_r0_3 != NULL) {
                if (temp_r0_3 != NULL) {
                    (*(M2C_UNK(**)(void *))(*(u8 **) ((u8 *) temp_r0_3 + 0) + 4))(((u8 *) temp_r0_3 + 0));
                }
                M2C_FIELD(arg0, void **, 0xC94) = NULL;
            }
            func_ov002_020c6d90(arg0, 1);
            M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg0, s32 *, 0x100);
            M2C_FIELD(arg0, s32 *, 0x100) = 2;
            M2C_FIELD(arg0, s32 *, 0x108) = 0xB;
            M2C_FIELD(arg0, s16 *, 0xFE)  = 0;
            return;
    }
}
