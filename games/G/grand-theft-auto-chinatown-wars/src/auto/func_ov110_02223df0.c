/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bcda8();              /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov110_022242a0;
extern M2C_UNK data_ov110_022242a8;
extern M2C_UNK data_ov110_022243c8;

void func_ov110_02223df0(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov110_022242a0);
    func_02004c58(&data_ov110_022242a8);
    func_020bcda8(&data_021ebfe9, 1);
    func_020b8d74(arg0 + 0x78, 7);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov110_022243c8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
