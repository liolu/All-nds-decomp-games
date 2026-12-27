#include "m2c.h"

M2C_UNK func_0202b088();                /* extern */
M2C_UNK func_ov002_0218f054();      /* extern */
M2C_UNK func_ov002_0218f0c4();       /* extern */

s32 func_ov002_0219203c(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) - 8);
        temp_r0                   = M2C_FIELD(arg0, void **, 8);
        if (temp_r0 != NULL) {
            func_ov002_0218f0c4(temp_r0, 0);
            func_ov002_0218f0c4(M2C_FIELD(arg0, void **, 0x14), 0);
        } else {
            temp_r0_2 = M2C_FIELD(arg0, void **, 0x14);
            if (temp_r0_2 != NULL) {
                func_ov002_0218f0c4(temp_r0_2, 0);
            }
        }
        if ((M2C_FIELD(arg0, s16 *, 4) == 0x80) && (M2C_FIELD(arg0, s32 *, 0x18) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x18) = 0x3C;
        }
    } else {
        temp_r0_3 = M2C_FIELD(arg0, void **, 8);
        if (temp_r0_3 != NULL) {
            func_ov002_0218f0c4(temp_r0_3, 1);
            func_ov002_0218f0c4(M2C_FIELD(arg0, void **, 0x14), 1);
            func_0202b088(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x24), 0x1000);
            temp_r1 = M2C_FIELD(arg0, s16 *, 0xC);
            if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
                M2C_FIELD(arg0, s16 *, 0xC) = (s16) (temp_r1 + M2C_FIELD(arg0, s16 *, 0x10));
                temp_r1_2                   = M2C_FIELD(arg0, s16 *, 0xC);
                if (((s32) temp_r1_2 < 0x50) && ((s32) M2C_FIELD(arg0, s16 *, 0x10) < 0)) {
                    M2C_FIELD(arg0, s16 *, 0x10) = 0x10;
                } else if (((s32) temp_r1_2 > 0xD0) && ((s32) M2C_FIELD(arg0, s16 *, 0x10) > 0)) {
                    M2C_FIELD(arg0, s16 *, 0x10) = -0x10;
                }
            } else if ((s32) temp_r1 < 0xF0) {
                M2C_FIELD(arg0, s16 *, 0xC)  = (s16) (temp_r1 + M2C_FIELD(arg0, s16 *, 0x10));
                M2C_FIELD(arg0, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, s16 *, 0x10) + 1);
            }
            func_ov002_0218f054(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s16 *, 0xC), M2C_FIELD(arg0, s16 *, 0xE));
        } else {
            temp_r0_4 = M2C_FIELD(arg0, void **, 0x14);
            if (temp_r0_4 != NULL) {
                func_ov002_0218f0c4(temp_r0_4, 1);
                func_0202b088(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x24), 0x1000);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1);
    }
    func_ov002_0218f054(M2C_FIELD(arg0, void **, 0), M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg0, s16 *, 6));
    if ((s32) M2C_FIELD(arg0, s16 *, 4) < -0x80) {
        return 1;
    }
    return 0;
}
