/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov103_02222034();        /* extern */
extern M2C_UNK data_ov103_0222efe4;
extern M2C_UNK data_ov103_0222e908;

void func_ov103_02222710(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e908));
    func_ov103_02222034(&data_ov103_0222efe4, sp0);
    func_02002a58(sp0);
}
