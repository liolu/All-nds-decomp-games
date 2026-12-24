/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_ov110_022224fc();                       /* extern */
M2C_UNK func_ov110_02222964();              /* extern */
M2C_UNK func_ov110_0222296c(); /* extern */
M2C_UNK func_ov110_02222984();              /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov110_02224398;
extern M2C_UNK data_ov110_022246d0;

void func_ov110_022228e4(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_ov110_02222964(arg0 + 0xF4, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov110_022246d0));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov110_02224398));
    func_ov110_0222296c(arg0 + 0xF4, sp18, sp10);
    func_02002a58(sp10);
    func_02002a58(sp18);
    if (func_ov110_022224fc(arg0 + 0xF4) != 0) {
        func_ov110_02222984(arg0 + 0xF4, 1);
        func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
    }
}
