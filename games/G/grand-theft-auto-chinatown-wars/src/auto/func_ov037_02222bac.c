/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_ov037_022211e0();                       /* extern */
M2C_UNK func_ov037_022227f8();        /* extern */
extern M2C_UNK data_ov037_02227600;

void func_ov037_02222bac(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov037_02227600));
    func_ov037_022227f8(func_ov037_022211e0(arg0 + 0x1C), sp0);
    func_02002a58(sp0);
}
