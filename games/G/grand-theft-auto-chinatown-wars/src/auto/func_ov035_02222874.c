/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
s32 func_020a8414();                       /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov035_02222850();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov035_022236dc;
extern M2C_UNK data_ov035_022236e4;
extern M2C_UNK data_ov035_022236ec;

void func_ov035_02222874(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov035_022236ec));
    func_020a75c0(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov035_022236e4));
    func_020adc10(&data_021ec67c, sp8);
    func_02002a58(sp8);
    if (func_020a8414(&data_021ec7a8) == 0) {
        func_ov035_02222850(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov035_022236dc));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
