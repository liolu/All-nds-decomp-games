/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_0222655c();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov093_02229910;
extern M2C_UNK data_ov093_0222a350;

void func_ov093_0222662c(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_ov093_0222655c(arg0);
    func_020a3818(sp8, &data_ov093_02229910);
    func_020ac720(arg0 + 0x38, sp8, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a350));
    func_020b61e8(&data_021ebfe2, 0x2D, sp0);
    func_02002a58(sp0);
}
