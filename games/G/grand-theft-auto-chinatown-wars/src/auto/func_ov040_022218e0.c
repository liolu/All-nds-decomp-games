/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b4478();              /* extern */
M2C_UNK func_020b456c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov040_022217b4();        /* extern */
M2C_UNK func_ov040_0222197c();   /* extern */
M2C_UNK func_ov040_02221984();   /* extern */
M2C_UNK func_ov040_0222198c(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov040_02221e40;
extern M2C_UNK data_ov040_02221eb8;
extern M2C_UNK data_ov040_02222040;
extern M2C_UNK data_ov040_02222050;

void func_ov040_022218e0(s32 arg0) {
    s32 sp8[2];

    func_020af454();
    func_ov040_0222197c(arg0 + 0x60, &data_ov040_02222050, 4);
    func_ov040_02221984(arg0 + 0x60, &data_ov040_02222040, 4);
    func_ov040_0222198c(arg0 + 0x60, &data_ov040_02221e40, 0x4C0, 0x56A, 1, 0);
    func_020b4478(&data_021ebfe8, 1);
    func_020b456c(&data_021ebfe8, 1, 0xC, 1, -1);
    func_ov040_022217b4(&data_ov000_02217fe0, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov040_02221eb8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp8);
    func_02002a58(sp8);
}
