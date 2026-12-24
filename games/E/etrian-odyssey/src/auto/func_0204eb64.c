#include "m2c.h"

M2C_UNK func_02017470();                     /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174ac();                            /* extern */
M2C_UNK func_020174d8();                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017810(); /* extern */
M2C_UNK func_0203d954();                /* extern */

void func_0204eb64(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    u8 temp_r0;

    func_020174ac();
    func_0201748c();
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x18);
    switch (temp_r0) {                              /* irregular */
        case 4:
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x34);
            if ((temp_r0_2 == 1) || ((u32) (temp_r0_2 - 3) <= 2U)) {
                func_02017470(0);
                if (M2C_FIELD(arg0, s32 *, 0x40) & 1) {
                    func_020174d8(0xF);
                } else {
                    func_0203d954(M2C_FIELD(arg0, s32 *, 0), 1);
                    func_020174d8();
                }
                func_02017528();
                func_02017810(0, 0, 0x100, 0xC0, M2C_FIELD(arg0, s32 *, 0x10));
                func_0201748c();
            }
            break;
        case 1:
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x34);
            if ((temp_r0_3 == 1) || ((u32) (temp_r0_3 - 3) <= 2U)) {
                func_02017470(0);
                func_020174d8(0xF);
                func_02017528();
                func_02017810(0, 0, 0x100, 0xC0, M2C_FIELD(arg0, s32 *, 0x10));
                func_0201748c();
            }
            break;
        case 6:
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x34);
            if ((temp_r0_4 == 1) || ((u32) (temp_r0_4 - 3) <= 2U)) {
                func_02017470(0);
                temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x40);
                if ((temp_r0_5 & 2) || ((temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C), (temp_r1 == 0)) && (temp_r0_5 & 4)) ||
                    ((temp_r1 == 1) && (temp_r0_5 & 8))) {
                    func_020174d8(0xF);
                } else {
                    func_0203d954(M2C_FIELD(arg0, s32 *, 0), 0);
                    func_020174d8();
                }
                func_02017528();
                func_02017810(0, 0, 0x100, 0xC0, M2C_FIELD(arg0, s32 *, 0x10));
                func_0201748c();
            }
            break;
    }
    func_0201748c();
    func_020174ac();
}
