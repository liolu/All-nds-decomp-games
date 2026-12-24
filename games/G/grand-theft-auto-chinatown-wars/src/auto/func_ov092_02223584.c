/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b7dd0();                    /* extern */
M2C_UNK func_ov092_02223600();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02225ee0;
extern M2C_UNK data_ov092_02225f10;
extern M2C_UNK data_ov092_02226398;

void func_ov092_02223584(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_020a3818(sp14, &data_ov092_02225f10);
    func_020abe24(&data_021ec67c, sp14, 1, 1);
    func_020b7dd0(arg0 + 0x928, 0);
    func_020a3818(sp8, &data_ov092_02225ee0);
    func_020a6d30(arg0 + 0x928, sp8, 0, 0);
    func_020b40d4(arg0 + 0x928, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226398));
    func_ov092_02223600(arg0 + 0xF0, sp0);
    func_02002a58(sp0);
}
