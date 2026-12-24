/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
void func_0202beb4();
extern M2C_UNK data_020d3af4;
extern M2C_UNK data_020d3e34;

void func_0201efb8(void) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_lr;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r3;

    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            M2C_FIELD(temp_r0, void **, 0x24) = (void *) func_0202b024(1, &data_020d3af4, -1, 0, 1);
            func_0202b014((s32) M2C_FIELD(temp_r0, void **, 0x24), 0x80, 0x14, 0x3C);
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), u16 *, 0xE) = 0U;
            temp_lr                                                  = M2C_FIELD(temp_r0, void **, 0x24);
            M2C_FIELD(temp_lr, u16 *, 0xC)                           = (u16) M2C_FIELD(temp_lr, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x38)                          = func_0202b024(4, &data_020d3e34, -1, 0, 8);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x38), 0x80, 0x6C, 3);
            func_0202beb4(M2C_FIELD(temp_r0, s32 *, 0x38));
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 1:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r0_3                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_3 <= 9) {
                temp_r1                          = M2C_FIELD(temp_r0, void **, 0x24);
                M2C_FIELD(temp_r1, u16 *, 0xC)   = (u16) (M2C_FIELD(temp_r1, u16 *, 0xC) + 0x200);
                temp_r1_2                        = M2C_FIELD(temp_r0, void **, 0x24);
                M2C_FIELD(temp_r1_2, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_2, u16 *, 0xC);
                return;
            }
            if (temp_r0_3 <= 0xB) {
                temp_r1_3                        = M2C_FIELD(temp_r0, void **, 0x24);
                M2C_FIELD(temp_r1_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_3, u16 *, 0xC) - 0x100);
                temp_r1_4                        = M2C_FIELD(temp_r0, void **, 0x24);
                M2C_FIELD(temp_r1_4, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_4, u16 *, 0xC);
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), u16 *, 0xE) = 0x1000U;
            temp_r3                                                  = M2C_FIELD(temp_r0, void **, 0x24);
            M2C_FIELD(temp_r3, u16 *, 0xC)                           = (u16) M2C_FIELD(temp_r3, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x1C)                          = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20)                          = 3;
            return;
    }
}
