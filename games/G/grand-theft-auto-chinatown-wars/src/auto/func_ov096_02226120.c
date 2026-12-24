/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a690c();                    /* extern */
M2C_UNK func_020a69a8();                    /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
s8 *func_ov096_0222500c();                  /* extern */
s32 func_ov096_02225010();                  /* extern */
s32 *func_ov096_022251d8();                 /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov096_02227a3c;
extern M2C_UNK data_ov096_02227af0;

void func_ov096_02226120(s32 arg0, s32 arg1) {
    s32 sp20[3];
    s32 sp18[2];

    func_020bd22c(sp18, &data_021ebfe9, 0x90, 0);
    func_020a68dc(func_ov096_02225010(arg0 + 0x1C, arg1), sp18);
    func_02016cf4(sp18);
    func_020a69a8(func_ov096_02225010(arg0 + 0x1C, arg1), 0);
    func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov096_02227af0 + (0xC * arg1)));
    func_020a6d30(func_ov096_02225010(arg0 + 0x1C, arg1), sp20, 0, 0);
    func_020b40d4(func_ov096_02225010(arg0 + 0x1C, arg1), *((M2C_UNK *) ((s8 *) &data_ov096_02227a3c + (arg1 * 4))));
    func_020a7004(func_ov096_02225010(arg0 + 0x1C, arg1), 1, 1, 1, 0, 1, 1, 1, 1, 0);
    func_020a71f4(func_ov096_02225010(arg0 + 0x1C, arg1), 1);
    func_020a75ac(func_ov096_02225010(arg0 + 0x1C, arg1), 1);
    func_020a690c(func_ov096_02225010(arg0 + 0x1C, arg1), 0x7F);
    func_020a6f74(func_ov096_02225010(arg0 + 0x1C, arg1), 1);
    *func_ov096_022251d8(arg0 + 0x1A8, arg1) = 0;
    *func_ov096_0222500c(arg0 + 0xAC, arg1)  = 1;
    *func_ov096_0222500c(arg0 + 0xBE, arg1)  = 0;
}
