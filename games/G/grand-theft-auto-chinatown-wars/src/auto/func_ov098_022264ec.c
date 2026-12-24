/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ac7d0();         /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_ov098_02225c60();   /* extern */
M2C_UNK func_ov098_0222658c();                      /* extern */
M2C_UNK func_ov098_022265e0();                   /* extern */
M2C_UNK func_ov098_02226870();                   /* extern */
M2C_UNK func_ov098_02226970();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov098_0222d334;
extern M2C_UNK data_ov098_0222d3e0;
extern M2C_UNK data_ov098_0222d628;

void func_ov098_022264ec(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_ov098_0222658c();
    func_ov098_022265e0(arg0);
    func_ov098_02226870(arg0);
    func_ov098_02226970(arg0 + 0x90);
    func_020ac7d0(&data_021ec67c, 0x100000, 0);
    func_020a3818(spC, &data_ov098_0222d628);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, M2C_FIELD(&data_ov098_0222d334, s32 *, 0x10));
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a3818(sp0, &data_ov098_0222d3e0);
        func_020a6d30(arg0 + 0x40, sp0, 0, 0);
        func_020b40d4(arg0 + 0x40, 0);
    }
    func_ov098_02225c60(&data_ov000_02219fc8, 3, 1);
    func_ov098_02225c60(&data_ov000_02219fc8, 2, 1);
}
