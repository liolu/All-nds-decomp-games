/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228744;
extern M2C_UNK data_ov054_02228750;
extern M2C_UNK data_ov054_0222878c;
extern M2C_UNK data_ov054_02228e90;
extern M2C_UNK data_ov054_02228ea0;

void func_ov054_02225a20(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020ab644(&data_021ebfe3, 0);
    func_020a3818(sp34, &data_ov054_02228750);
    func_020abe24(&data_021ec67c, sp34, 1, 1);
    func_020a3818(sp28, &data_ov054_02228744);
    func_020a7564(&data_021ec67c, sp28);
    func_020a3818(sp1C, &data_ov054_02228744);
    func_020ac720(&data_021ec67c, sp1C, 0x100000);
    func_020a3818(sp10, &data_ov054_0222878c);
    func_020bf4f0(&data_021ebfe9, sp10, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov054_02228ea0));
    func_020b61e8(&data_021ebfe2, 0x28, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228e90));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
