/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov044_02225598;

void func_ov044_02222960(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020b400c(sp8, arg0 + 0x84);
    func_020ac968(arg0 + 0x4C, sp8, 0x100000);
    func_020a2660(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_02225598));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
