/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222f160;

void func_ov109_0222d958(s32 arg0, s32 arg1) {
    s32 sp0[2];

    func_020af454();
    func_02016cbc(arg0 + 0x1C, arg1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222f160));
    func_020adcd8(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
