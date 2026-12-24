/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0206e764();
s32 func_0202f368();
s32 func_020197fc();
void func_02027bac();
s32 func_0202c950();
s32 func_0202ca14();
s32 func_0202f564();
void func_0202edb0();
void func_0202ed30();
void func_0202b0f0();
M2C_UNK func_0202ec14();                     /* extern */
extern u32 data_020d4c64;
extern s32 data_020d4c68;
extern s32 data_020d4c6c;
extern s32 data_020d4c70;
extern M2C_UNK *data_020d4c74;
extern M2C_UNK func_0201f3dc;
extern M2C_UNK func_02026428;
extern M2C_UNK func_020265b8;
extern M2C_UNK func_0202692c;
extern M2C_UNK func_02026d38;

void func_0202750c(void) {
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;

    func_0206e764();
    temp_r4 = func_0202f368();
    func_020197fc();
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x20);
    temp_r0 = temp_r1 + 3;
    switch (temp_r0) {
        case 3:
            data_020d4c70 = 1;
            func_02027bac(2);
            func_02027bac(1);
            *(s32 *) 0x04001000             = (*(s32 *) 0x04001000 & ~0x1F00) | 0x800;
            *(s32 *) 0x04000000             = (*(s32 *) 0x04000000 & ~0x1F00) | 0x800;
            *(s32 *) 0x0400101C             = 0;
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            return;
        case 4:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            temp_r3                         = M2C_FIELD(temp_r4, u32 *, 0x1C);
            if (((temp_r3 % 3)) != 0) {
                return;
            }
            if (func_0202c950(3) == 0) {
                M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
                M2C_FIELD(temp_r4, s32 *, 0x20) = -3;
            }
            return;
        case 0:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r4, u32 *, 0x1C) > 0x3C) {
                M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
                M2C_FIELD(temp_r4, s32 *, 0x20) = -2;
            }
            return;
        case 1:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            temp_r0_2                       = M2C_FIELD(temp_r4, u32 *, 0x1C);
            temp_r1_2                       = temp_r0_2 >> 0x1F;
            temp_r0_3                       = (temp_r0_2 % 4);
            if (temp_r0_3 != 0) {
                return;
            }
            if (func_0202ca14(temp_r0_3) != 0x10) {
                return;
            }
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            func_02027bac(0);
            *(M2C_UNK *) 0x04000000         = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x800);
            *(s32 *) 0x0400001C             = 0;
            M2C_FIELD(temp_r4, s32 *, 0x20) = -1;
            return;
        case 2:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            temp_r0_4                       = M2C_FIELD(temp_r4, u32 *, 0x1C);
            temp_r1_3                       = temp_r0_4 >> 0x1F;
            if (((temp_r0_4 % 4)) != 0) {
                return;
            }
            if (func_0202c950(1) == 0) {
                M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
                M2C_FIELD(temp_r4, s32 *, 0x20) = 4;
            }
            return;
        case 5:
            M2C_FIELD(temp_r4, s32 *, 0x20) += 1;
            return;
        case 6:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            temp_r3_2                       = M2C_FIELD(temp_r4, u32 *, 0x1C);
            if (((temp_r3_2 % 3)) != 0) {
                return;
            }
            if (func_0202c950(1) != 0) {
                return;
            }
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            return;
        case 7:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r4, u32 *, 0x1C) <= 0x3C) {
                return;
            }
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            return;
        case 8:
            if (func_0202ca14(temp_r0) != 0x10) {
                return;
            }
            data_020d4c64 = 0x24;
            func_02027bac(3);
            if (data_020d4c6c != 0) {
                func_02027bac(5);
            } else {
                func_02027bac(4);
            }
            func_02027bac(6);
            func_02027bac(7);
            *(M2C_UNK *) 0x04000000         = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1B00);
            *(s32 *) 0x04000014             = 0x01FF0000 & (data_020d4c64 << 0x10);
            *(M2C_UNK *) 0x0400001C         = (s32) (0x01FF0000 & ((((s32) data_020d4c64 / 2)) << 0x10));
            *(M2C_UNK *) 0x04001000         = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1800);
            *(M2C_UNK *) 0x0400101C         = (s32) (0x01FF0000 & ((((s32) data_020d4c64 / 2)) << 0x10));
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x20) = 6;
            func_0202f564(&func_02026d38, 0x10);
            func_0202f564(&func_0202692c, 0x10);
            func_0202edb0(0);
            return;
        case 9:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            temp_r3_3                       = M2C_FIELD(temp_r4, u32 *, 0x1C);
            if (((temp_r3_3 % 3)) != 0) {
                return;
            }
            if (func_0202c950(3) != 0) {
                return;
            }
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            data_020d4c70                   = 2;
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            return;
        case 10:
            if (data_020d4c70 != 3) {
                return;
            }
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            data_020d4c70                   = 4;
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            return;
        case 11:
            temp_r3_4               = data_020d4c64 - 1;
            data_020d4c64           = temp_r3_4;
            *(M2C_UNK *) 0x04000014 = (s32) (0x01FF0000 & (temp_r3_4 << 0x10));
            *(M2C_UNK *) 0x0400001C = (s32) (0x01FF0000 & ((((s32) data_020d4c64 / 2)) << 0x10));
            *(M2C_UNK *) 0x0400101C = (s32) (0x01FF0000 & ((((s32) data_020d4c64 / 2)) << 0x10));
            if ((s32) data_020d4c64 > 0) {
                return;
            }
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            data_020d4c70                   = 5;
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            return;
        case 12:
            if (data_020d4c70 != 7) {
                return;
            }
            func_0202ec14(9);
            *(M2C_UNK *) 0x04001000         = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1C00);
            *(s32 *) 0x04001018             = 0x40000;
            data_020d4c70                   = 8;
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x20) = 0xA;
            return;
        case 13:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r4, u32 *, 0x1C) <= 0x3C) {
                return;
            }
            func_0202f564(&func_020265b8, 0xFF01);
            func_0202f564(&func_02026428, 0xFF01);
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x20) = 0xB;
            return;
        case 14:
            if (data_020d4c68 == 0) {
                return;
            }
            if (data_020d4c68 == 1) {
                data_020d4c68                   = 0;
                data_020d4c74                   = &func_0201f3dc;
                M2C_FIELD(temp_r4, s32 *, 0x20) = 0x63;
                return;
            }
            data_020d4c68                   = 0;
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            func_0202ed30(0x78);
            return;
        case 15:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            temp_r0_5                       = M2C_FIELD(temp_r4, u32 *, 0x1C);
            if ((s32) temp_r0_5 <= 0x3C) {
                return;
            }
            if (func_0202ca14(temp_r0_5) != 0x10) {
                return;
            }
            func_0202b0f0();
            data_020d4c70                   = 9;
            M2C_FIELD(temp_r4, u32 *, 0x1C) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            return;
        case 16:
            M2C_FIELD(temp_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r4, u32 *, 0x1C) > 0xB4) {
                data_020d4c70                   = 9;
                M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
            }
            return;
    }
}
