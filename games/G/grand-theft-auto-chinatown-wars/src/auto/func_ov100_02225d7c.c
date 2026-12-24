/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();               /* extern */
extern M2C_UNK data_ov100_02228d68;

void func_ov100_02225d7c(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020ac720(arg0 + 0x1C, arg0 + 0x24, 0x03000000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228d68));
    func_02001968(sp8, arg0 + 0x30);
    func_020a7674(arg0 + 0x1C, arg0 + 0x24, sp8, sp0);
    func_02002a58(sp0);
}
