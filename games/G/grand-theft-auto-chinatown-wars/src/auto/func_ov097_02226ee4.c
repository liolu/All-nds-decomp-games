/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020aed34();        /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_02230378;

void func_ov097_02226ee4(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230378));
    func_020aed34(&data_021ec67c, sp0);
    func_02002a58(sp0);
    func_020abb44(&data_021ebfe3, 1);
}
