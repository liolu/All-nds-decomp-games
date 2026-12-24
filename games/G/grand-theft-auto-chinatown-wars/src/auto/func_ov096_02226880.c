/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_ov096_022268f4();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_02227d18;
extern M2C_UNK data_ov096_02227d20;

void func_ov096_02226880(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_ov096_022268f4();
    func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov096_02227d20));
    func_020ace08(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov096_02227d18));
    func_020a75c0(arg0 + 0x944, sp10);
    func_02002a58(sp10);
}
