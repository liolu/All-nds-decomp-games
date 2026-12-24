/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_022278c8;

void func_ov020_02220fac(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022278c8));
    func_02002008(sp8, 2);
    func_020a7628(arg0 + 0x30, &data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
}
