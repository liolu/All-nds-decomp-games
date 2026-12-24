/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020aaf0c(); /* extern */
M2C_UNK func_ov110_02222964();              /* extern */
M2C_UNK func_ov110_0222296c(); /* extern */
M2C_UNK func_ov110_02222a80();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov110_02224478;

void func_ov110_02222ab4(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a2a3c(sp18, 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov110_02224478));
    func_ov110_0222296c(arg0 + 0xF4, sp18, sp10);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_ov110_02222964(arg0 + 0xF4, 0);
    func_020aaf0c(&data_021ebfe3, 0x380, 0x54F, 0x4C0, 0, 1, 1, 0);
    func_ov110_02222a80(arg0);
}
