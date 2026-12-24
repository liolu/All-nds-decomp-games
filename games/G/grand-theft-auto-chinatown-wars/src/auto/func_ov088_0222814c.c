/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov088_0222798c();              /* extern */
M2C_UNK func_ov088_022281a0();                   /* extern */
M2C_UNK func_ov088_02228994(); /* extern */
extern M2C_UNK data_ov088_0222a960;
extern M2C_UNK data_ov088_0222a968;

void func_ov088_0222814c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov088_0222798c(arg0, 0);
    func_ov088_022281a0(arg0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov088_0222a968));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222a960));
    func_ov088_02228994(arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
