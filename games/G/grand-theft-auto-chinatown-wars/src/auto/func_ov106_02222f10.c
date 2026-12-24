/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov106_0222328c();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov106_02226418;
extern M2C_UNK data_ov106_02226420;

void func_ov106_02222f10(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020ac2f0(arg0 + 0x1C, 0x222);
    func_020b400c(sp10, arg0 + 0x24);
    func_020ac968(arg0 + 0x1C, sp10, 0x10D00000);
    func_020a2660(sp10);
    if (func_ov106_0222328c(arg0, 2) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov106_02226420));
        func_020b61e8(&data_021ebfe2, 5, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_02226418));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
