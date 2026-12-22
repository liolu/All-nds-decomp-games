/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200bb80();          /* extern */
M2C_UNK func_02017e04();                    /* extern */
M2C_UNK func_02017e58();                    /* extern */
M2C_UNK func_02017eb4();                    /* extern */
M2C_UNK func_02017fa0();                     /* extern */
M2C_UNK func_02017fd4();                     /* extern */
M2C_UNK func_020245f0();                            /* extern */
M2C_UNK func_02024f20();                            /* extern */
M2C_UNK func_02083780();                            /* extern */
M2C_UNK func_0208e820();                            /* extern */
M2C_UNK func_020e9d50();                            /* extern */
M2C_UNK func_020eb68c();                            /* extern */
M2C_UNK func_021053a4();                            /* extern */
M2C_UNK func_021074b8();                            /* extern */
M2C_UNK func_0210789c();                            /* extern */
extern M2C_UNK data_022be6ea;
extern M2C_UNK data_022bebac;
extern M2C_UNK data_022beeac;
extern M2C_UNK data_022bfb06;

void func_02019b7c(void) {
    s32 var_r7;

    func_02017fd4(0);
    func_02017fa0(0);
    var_r7                                = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0x11) = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0x10) = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0x12) = 1;
    M2C_FIELD(&data_022bebac, s8 *, 0xE)  = 1;
    M2C_FIELD(&data_022bebac, s8 *, 8)    = 0;
    M2C_FIELD(&data_022bebac, s8 *, 9)    = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0xA)  = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0xB)  = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0xC)  = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0xD)  = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0x13) = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0x14) = 0;
    M2C_FIELD(&data_022bebac, s8 *, 0x15) = 2;
    M2C_FIELD(&data_022bebac, s8 *, 0x16) = 2;
    M2C_FIELD(&data_022bebac, s8 *, 0x17) = 2;
    do {
        func_02017eb4(var_r7, 0);
        func_02017e58(var_r7, 0);
        func_02017e04(var_r7, 0);
        var_r7 += 1;
    } while (var_r7 < 0x1C);
    func_0210789c();
    func_021074b8();
    M2C_FIELD(&data_022beeac, s16 *, 0x78) = 0;
    M2C_FIELD(&data_022beeac, s16 *, 0x7A) = 0;
    func_020eb68c();
    func_02024f20();
    func_021053a4();
    func_020e9d50();
    func_020245f0();
    func_0208e820();
    func_02083780();
    M2C_FIELD(&data_022bebac, s8 *, 0xF) = 0;
    func_0200bb80(&data_022bfb06, 0x100);
    func_0200bb80(&data_022be6ea, 0x40);
}
