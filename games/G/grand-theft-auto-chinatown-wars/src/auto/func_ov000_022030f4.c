/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216644;
extern M2C_UNK data_ov000_02216dac;
extern M2C_UNK data_ov000_02216db4;

void func_ov000_022030f4(s32 arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov000_02216db4));
    func_02002008(sp18, 0x50);
    func_020a7600(&data_021ec67c, arg0 + 0x24, sp18, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216dac));
    func_020a75c0(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216644));
    func_020adc10(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
