/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005f88();       /* extern */
M2C_UNK func_020142d0();     /* extern */
void *func_0202e130();                           /* extern */
s32 func_0203591c();                                /* extern */
void *func_0203e1d8();                        /* extern */
void *func_0203e350();              /* extern */
extern M2C_UNK data_020e68d4;

s32 func_0203dfe0(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    u8 temp_r1;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0 = func_0203591c();
    var_r6  = 0;
    func_02005f88(0, temp_r0, 0x200);
    func_020142d0(temp_r0, &data_020e68d4, arg1);
    temp_r0_2                           = func_0202e130(temp_r0);
    M2C_FIELD(arg0, void **, 0x20C)     = temp_r0_2;
    temp_r0_3                           = func_0203e1d8(arg0);
    M2C_FIELD(temp_r0_3, void **, 0)    = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 8));
    M2C_FIELD(temp_r0_3, void **, 4)    = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0xC));
    M2C_FIELD(temp_r0_3, s32 *, 8)      = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x10);
    M2C_FIELD(temp_r0_3, void **, 0xC)  = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x14));
    M2C_FIELD(temp_r0_3, s32 *, 0x10)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x18);
    M2C_FIELD(temp_r0_3, void **, 0x14) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x1C));
    M2C_FIELD(temp_r0_3, s32 *, 0x18)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x20);
    M2C_FIELD(temp_r0_3, void **, 0x1C) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x24));
    M2C_FIELD(temp_r0_3, s32 *, 0x20)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x28);
    M2C_FIELD(temp_r0_3, void **, 0x24) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x2C));
    M2C_FIELD(temp_r0_3, s32 *, 0x28)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x30);
    M2C_FIELD(temp_r0_3, void **, 0x2C) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x34));
    M2C_FIELD(temp_r0_3, s32 *, 0x30)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x38);
    M2C_FIELD(temp_r0_3, void **, 0x34) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x3C));
    M2C_FIELD(temp_r0_3, s32 *, 0x38)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x40);
    M2C_FIELD(temp_r0_3, void **, 0x3C) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x44));
    M2C_FIELD(temp_r0_3, s32 *, 0x40)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x48);
    M2C_FIELD(temp_r0_3, void **, 0x44) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x4C));
    M2C_FIELD(temp_r0_3, s32 *, 0x48)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x50);
    M2C_FIELD(temp_r0_3, void **, 0x4C) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x54));
    M2C_FIELD(temp_r0_3, s32 *, 0x50)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x58);
    M2C_FIELD(temp_r0_3, void **, 0x54) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x5C));
    M2C_FIELD(temp_r0_3, s32 *, 0x58)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x60);
    M2C_FIELD(temp_r0_3, void **, 0x5C) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x64));
    M2C_FIELD(temp_r0_3, s32 *, 0x60)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x70);
    M2C_FIELD(temp_r0_3, void **, 0x64) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 0x74));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x60) > 0) {
        do {
            var_r5 = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) > 0) {
                do {
                    temp_r0_4 = func_0203e350(arg0, var_r5, var_r6);
                    temp_r1   = M2C_FIELD(temp_r0_4, u8 *, 6);
                    var_r5 += 1;
                    M2C_FIELD(temp_r0_4, s8 *, 6) = (s8) ((u8) (temp_r1 & ~2) & ~4);
                } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x5C));
            }
            var_r6 += 1;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x60));
    }
    if (M2C_FIELD(arg0, void **, 0x20C) != NULL) {
        return 1;
    }
    return 0;
}
