/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0204e528();
s32 func_020020b8();
void func_0204e488();
void func_020545b8();
extern M2C_UNK data_02080584;
extern M2C_UNK data_02080588;
extern M2C_UNK data_0208058c;
extern M2C_UNK data_02080594;
extern M2C_UNK data_0208059c;
extern M2C_UNK data_020805a0;

s32 func_0205443c(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r6;
    u16 temp_r0;
    u16 temp_r2;
    u32 temp_r1_3;
    u32 var_r7;
    void *temp_r8;

    var_r7 = 0;
    sp0    = 0;
    while (var_r7 < (u32) M2C_FIELD(arg0, u32 *, 0x44)) {
        temp_r1 = (var_r7 * 0xC) + M2C_FIELD(arg0, s32 *, 0x48);
        if (M2C_FIELD(temp_r1, u8 *, 8) != 0) {
            temp_r8 = M2C_FIELD(temp_r1, void **, 4);
            if (func_0204e528(arg1, (s32) M2C_FIELD(temp_r8, u16 *, 0x62)) != 0) {
                temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x24);
                temp_r0   = M2C_FIELD(temp_r8, u16 *, 0x34);
                if (temp_r1_2 >= (s32) temp_r0) {
                    temp_r0_2 = func_020020b8(temp_r0 << 0xC, temp_r1_2 << 0xC);
                    temp_r6   = (s32) (((s64) (s32) (temp_r0_2) * 0x800 + 0x800) >> 0xC);
                    temp_r6   = temp_r6 | (temp_r6);
                    temp_r0_3 =
                        func_020020b8(M2C_FIELD(((var_r7 * 0xC) + M2C_FIELD(arg0, s32 *, 0x48)), u8 *, 8) << 0xC, 0x64000);
                    if (temp_r6 < temp_r0_3) {
                        sp0 += temp_r0_3;
                        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(temp_r8, u16 *, 0x34));
                        temp_r2                      = M2C_FIELD(temp_r8, u16 *, 0x62);
                        temp_r1_4                    = M2C_FIELD(arg0, s32 *, 0x38);
                        *(u8 *) ((s8 *) temp_r1_4 + temp_r2) = *(u8 *) ((s8 *) temp_r1_4 + temp_r2) + 1;
                        M2C_FIELD(arg0, s32 *, 0x28)         = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
                        func_0204e488(arg1, (s32) M2C_FIELD(temp_r8, u16 *, 0x60));
                        M2C_FIELD(arg0, s32 *, 0x64) = 0x800;
                    }
                }
            }
        }
        var_r7 += 1;
    }
    func_020545b8(&sp0, &data_020805a0, &data_0208058c);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + sp0);
    func_020545b8(arg0 + 0x5C, &data_0208059c, &data_02080588);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + sp0);
    func_020545b8(arg0 + 0x60, &data_02080594, &data_02080584);
    return sp0;
}
