/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov040_022218a4();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov040_02221f50;
extern M2C_UNK data_ov040_02221f58;

void func_ov040_0222183c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_ov040_022218a4(arg0 + 0x60) != 0) {
        func_020af454(arg0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov040_02221f58));
        func_020a2eb0(sp8, 0xF, 1);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov040_02221f50));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
