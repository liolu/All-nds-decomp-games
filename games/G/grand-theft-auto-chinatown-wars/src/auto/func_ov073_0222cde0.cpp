/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_ov073_02228378(...); 
extern M2C_UNK data_ov073_0222ffc4;
extern M2C_UNK data_ov073_0222ffd0;
extern M2C_UNK data_ov073_0222ffe8;
extern M2C_UNK data_ov073_0222fff4;

void func_ov073_0222cde0(s8 *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp18, &data_ov073_0222ffc4);
    func_020a3818(sp24, &data_ov073_0222ffd0);
    func_ov073_02228378(arg0 + 0x2A0, sp24, sp18);
    func_020a3818(sp0, &data_ov073_0222ffe8);
    func_020a3818(spC, &data_ov073_0222fff4);
    func_ov073_02228378(arg0 + 0x2A8, spC, sp0);
    M2C_FIELD(arg0, s32 *, 0x29C) = (s32) (0);
}
}
