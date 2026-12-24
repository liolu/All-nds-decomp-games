/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
M2C_UNK func_0202b1a0();                      /* extern */
M2C_UNK func_0202bc4c();                    /* extern */
extern M2C_UNK data_020d34c4;

void func_0201a04c(void) {
    s32 temp_r0_2;
    s32 temp_r3_2;
    s32 temp_r3_4;
    s32 temp_r3_6;
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_5;
    void *temp_r0;

    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r0_2) {                            /* irregular */
        case 0x0:
            M2C_FIELD(temp_r0, s32 *, 0x30) = func_0202b024(1, &data_020d34c4, 0x4B, -1, 2);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x30), 0x80, 0x98, 0x25);
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x30), 0x1B);
            M2C_FIELD(temp_r0, s32 *, 0x34) = func_0202b024(1, &data_020d34c4, 0x4A, -1, 2);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x34), 0x80, 0x98, 0x26);
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x34), u16 *, 0x10) =
                (u16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x30), u16 *, 0x10) + 0xFFFFE002);
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x34), 0);
            M2C_FIELD(temp_r0, s32 *, 0x38) = func_0202b024(1, &data_020d34c4, 0x49, -1, 2);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x38), 0x80, 0x98, 0x27);
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x38), s16 *, 0x10) =
                (s16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x34), u16 *, 0x10) + 0xFFFFE002);
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x38), 0);
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 0x1:
            M2C_FIELD(temp_r0, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r0, u32 *, 0x1C) + 1);
            temp_r3                         = M2C_FIELD(temp_r0, u32 *, 0x1C);
            if (((temp_r3 % 3)) == 0) {
                temp_r3_2                         = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r3_2, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r3_2, u16 *, 0x10) + 0x1FFE);
                M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x34), u16 *, 0x10) =
                    (u16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x30), u16 *, 0x10) + 0xFFFFE002);
                M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x38), s16 *, 0x10) =
                    (s16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x34), u16 *, 0x10) + 0xFFFFE002);
            }
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x34), 23);
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x38), 0x13);
            M2C_FIELD(temp_r0, u32 *, 0x1C) = 0U;
            M2C_FIELD(temp_r0, s32 *, 0x20) = 3;
            return;
        case 0x2:
            M2C_FIELD(temp_r0, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r0, u32 *, 0x1C) + 1);
            temp_r3_3                       = M2C_FIELD(temp_r0, u32 *, 0x1C);
            if (((temp_r3_3 % 3)) == 0) {
                temp_r3_4                         = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r3_4, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r3_4, u16 *, 0x10) + 0x1FFE);
                M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x34), u16 *, 0x10) =
                    (u16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x30), u16 *, 0x10) + 0xFFFFE002);
                M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x38), s16 *, 0x10) =
                    (s16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x34), u16 *, 0x10) + 0xFFFFE002);
            }
            temp_r1 = M2C_FIELD(temp_r0, u32 *, 0x1C);
            if ((s32) (0x1F - (temp_r1 * 2)) <= 0) {
                M2C_FIELD(temp_r0, u32 *, 0x1C) = 0U;
                M2C_FIELD(temp_r0, s32 *, 0x20) = 0x63;
                return;
            }
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x30), 0x1F - temp_r1);
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x34), 0x1F - M2C_FIELD(temp_r0, u32 *, 0x1C));
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x38), 0x1F - M2C_FIELD(temp_r0, u32 *, 0x1C));
            return;
        case 0x3:
            M2C_FIELD(temp_r0, u32 *, 0x1C) = (u32) (M2C_FIELD(temp_r0, u32 *, 0x1C) + 1);
            temp_r3_5                       = M2C_FIELD(temp_r0, u32 *, 0x1C);
            if (((temp_r3_5 % 3)) != 0) {
                return;
            }
            temp_r3_6                         = M2C_FIELD(temp_r0, s32 *, 0x30);
            M2C_FIELD(temp_r3_6, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r3_6, u16 *, 0x10) + 0x1FFE);
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x34), u16 *, 0x10) =
                (u16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x30), u16 *, 0x10) + 0xFFFFE002);
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x38), s16 *, 0x10) =
                (s16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x34), u16 *, 0x10) + 0xFFFFE002);
            return;
        case 0x63:
            func_0202b1a0(temp_r0 + 0x30);
            func_0202b1a0(temp_r0 + 0x34);
            func_0202b1a0(temp_r0 + 0x38);
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            return;
    }
}
