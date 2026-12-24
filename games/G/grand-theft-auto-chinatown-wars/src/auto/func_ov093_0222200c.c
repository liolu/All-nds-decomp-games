/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_02222054();                      /* extern */
M2C_UNK func_ov093_022220d0();                   /* extern */
M2C_UNK func_ov093_02222260();                   /* extern */
M2C_UNK func_ov093_022222e8();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov093_0222a698;

void func_ov093_0222200c(s32 arg0) {
    s32 sp0[2];

    func_ov093_02222054();
    func_ov093_022222e8(arg0, 0, 0x2C);
    func_ov093_02222260(arg0);
    func_ov093_022220d0(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a698));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
