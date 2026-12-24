/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0();   /* extern */
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002010();                    /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a2b90();         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov050_02221f74();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov050_0222a028;

void func_ov050_02222684(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK *arg6) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02001960(arg0 + 0x44, arg6);
    func_020a3818(sp44, &data_ov050_0222a028);
    func_01ff91c0(sp50, sp44, arg2);
    func_02001c54(arg0 + 0x24, sp50);
    func_020a2b90(sp34, arg0 + 0x28, arg5);
    func_02001960(arg0 + 0x3C, sp34);
    func_02001968(sp28, arg0 + 0x2C);
    func_02001968(sp30, arg0 + 0x24);
    func_020a2b90(sp2C, arg0 + 0x28, arg3);
    func_02001c34(sp38, sp30, sp2C, sp28);
    func_02001c54(arg0 + 0x30, sp38);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020bd22c(sp20, &data_021ebfe9, 0xCB, 0);
            func_020a68dc(arg0 + 0x1C, sp20);
            func_02016cf4(sp20);
            break;
        case 1:
            func_020bd22c(sp18, &data_021ebfe9, 0xD2, 0);
            func_020a68dc(arg0 + 0x1C, sp18);
            func_02016cf4(sp18);
            break;
        case 2:
            func_020bd22c(sp10, &data_021ebfe9, 0xD3, 0);
            func_020a68dc(arg0 + 0x1C, sp10);
            func_02016cf4(sp10);
            break;
        default:
            func_020bd22c(sp8, &data_021ebfe9, 0xCB, 0);
            func_020a68dc(arg0 + 0x1C, sp8);
            func_02016cf4(sp8);
            break;
    }
    func_020bd22c(sp0, &data_021ebfe9, 0xCB, 0);
    func_020a68dc(arg0 + 0x1C, sp0);
    func_02016cf4(sp0);
    func_020a6d30(arg0 + 0x1C, arg0 + 0x30, 0, 0);
    func_020b40d4(arg0 + 0x1C, arg4);
    func_02002010(arg0 + 0x40, 0);
    func_ov050_02221f74(arg0);
}
