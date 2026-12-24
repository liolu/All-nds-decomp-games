/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov054_0222546c();        /* extern */
M2C_UNK func_ov054_022254a0(); /* extern */
M2C_UNK func_ov054_02225518();              /* extern */
M2C_UNK func_ov054_0222554c();              /* extern */
M2C_UNK func_ov054_02225580();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228708;
extern M2C_UNK data_ov054_02228be0;

void func_ov054_022253dc(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    func_ov054_0222546c(sp18, arg0 + 0x110);
    func_ov054_022254a0(arg0 + 0x1C, sp18, 0xE, 2, 0, 0x5A, 0);
    func_020b01b8(sp18);
    func_ov054_02225518(arg0 + 0x38, 0xF);
    func_ov054_0222554c(arg0 + 0x38, 0x1E);
    func_ov054_02225580(arg0 + 0x38, 5);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov054_02228be0));
    func_02002008(sp14, 0x32);
    func_020a3818(sp20, &data_ov054_02228708);
    func_020a7674(&data_021ec67c, sp20, sp14, spC);
    func_02002a58(spC);
}
