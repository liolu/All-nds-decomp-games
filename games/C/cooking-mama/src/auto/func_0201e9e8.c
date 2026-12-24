/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
void func_0201e948();
void func_0201e4c8();
M2C_UNK func_020197fc();                            /* extern */
M2C_UNK func_0202b1a0();                      /* extern */
M2C_UNK func_0206e764();                            /* extern */
void *func_0206eab8();                              /* extern */
extern M2C_UNK data_020d3af4;

void func_0201e9e8(void) {
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    u16 temp_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    func_0206e764();
    func_020197fc();
    temp_r0 = (void *) func_0202f368();
    temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r2) {                              /* irregular */
        case 0:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) < 0x14) {
                return;
            }
            temp_r0_2 = func_0206eab8();
            M2C_FIELD(temp_r0_2, u32 *, 0) =
                (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
            temp_r5   = (u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 5) >> 0x10);
            temp_r0_3 = func_0206eab8();
            M2C_FIELD(temp_r0_3, u32 *, 0) =
                (u32) ((M2C_FIELD(temp_r0_3, s32 *, 4) * M2C_FIELD(temp_r0_3, u32 *, 0)) + M2C_FIELD(temp_r0_3, s32 *, 8));
            M2C_FIELD(temp_r0, s32 *, 0x58) =
                func_0202b024(1, ((temp_r5 + 2) * 0x68) + (s32) &data_020d3af4,
                              (s32) (u16) ((u32) (((u32) M2C_FIELD(temp_r0_3, u32 *, 0) >> 0x10) * 0xF) >> 0x10), -1, 1);
            func_0201e948(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x28));
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x58), u16 *, 0xE) = 0U;
            temp_r2_2                                              = M2C_FIELD(temp_r0, s32 *, 0x58);
            M2C_FIELD(temp_r2_2, u16 *, 0xC)                       = (u16) M2C_FIELD(temp_r2_2, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = -1;
            return;
        case -1:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r0_4                       = M2C_FIELD(temp_r0, s32 *, 0x1C) - M2C_FIELD(temp_r0, s32 *, 0x68);
            if (temp_r0_4 < 0) {
                return;
            }
            if (temp_r0_4 <= 9) {
                temp_r1                          = M2C_FIELD(temp_r0, s32 *, 0x58);
                M2C_FIELD(temp_r1, u16 *, 0xC)   = (u16) (M2C_FIELD(temp_r1, u16 *, 0xC) + 0x200);
                temp_r1_2                        = M2C_FIELD(temp_r0, s32 *, 0x58);
                M2C_FIELD(temp_r1_2, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_2, u16 *, 0xC);
                return;
            }
            if (temp_r0_4 <= 0xB) {
                temp_r1_3                        = M2C_FIELD(temp_r0, s32 *, 0x58);
                M2C_FIELD(temp_r1_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_3, u16 *, 0xC) - 0x100);
                temp_r1_4                        = M2C_FIELD(temp_r0, s32 *, 0x58);
                M2C_FIELD(temp_r1_4, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_4, u16 *, 0xC);
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x58), u16 *, 0xE) = 0x1000U;
            temp_r3                                                = M2C_FIELD(temp_r0, s32 *, 0x58);
            M2C_FIELD(temp_r3, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r3, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = 1;
            return;
        case 1:
            func_0201e4c8(temp_r0);
            return;
        case 99:
            func_0202b1a0(temp_r0 + 0x58);
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            return;
    }
}
