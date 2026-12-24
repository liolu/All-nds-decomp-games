/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov108_0222cfd4;
extern M2C_UNK data_ov108_0222dca8;
extern M2C_UNK data_ov108_0222dcb0;

void func_ov108_02227800(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_02016cbc(arg0 + 0x98);
    func_020a3818(sp20, &data_ov108_0222cfd4);
    func_020ac720(arg0 + 0x1C, sp20, 0x20100000);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov108_0222dcb0));
    func_02002008(sp10, 2);
    func_020a3818(sp14, &data_ov108_0222cfd4);
    func_020a7674(arg0 + 0x1C, sp14, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dca8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
