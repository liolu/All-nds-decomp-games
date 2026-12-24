/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                 /* extern */
M2C_UNK func_020a1674();                 /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov102_022224a0(); /* extern */
extern M2C_UNK data_ov102_02227b04;
extern M2C_UNK data_ov102_02227b10;
extern M2C_UNK data_ov102_02227b1c;
extern M2C_UNK data_ov102_02227b28;
extern M2C_UNK data_ov102_02227b34;
extern M2C_UNK data_ov102_02227b40;
extern M2C_UNK data_ov102_02227b4c;
extern M2C_UNK data_ov102_02227b58;

void func_ov102_022252f4(void *arg0, s32 arg1) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
            func_020a3818(sp48, &data_ov102_02227b10);
            func_020a3818(sp54, &data_ov102_02227b04);
            func_ov102_022224a0(arg0 + 0x34, sp54, sp48);
            break;
        case 1:
            func_020a3818(sp30, &data_ov102_02227b28);
            func_020a3818(sp3C, &data_ov102_02227b1c);
            func_ov102_022224a0(arg0 + 0x34, sp3C, sp30);
            break;
        case 2:
            func_020a3818(sp18, &data_ov102_02227b40);
            func_020a3818(sp24, &data_ov102_02227b34);
            func_ov102_022224a0(arg0 + 0x34, sp24, sp18);
            break;
        case 3:
            func_020a3818(sp0, &data_ov102_02227b58);
            func_020a3818(spC, &data_ov102_02227b4c);
            func_ov102_022224a0(arg0 + 0x34, spC, sp0);
            break;
    }
    func_020a1664(arg0 + 0x34, arg1);
    func_020a1674(arg0 + 0x34, arg1);
}
