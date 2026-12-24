/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov098_022275a8(); /* extern */
M2C_UNK func_ov098_022293ec();                   /* extern */
M2C_UNK func_ov098_0222aa64();                      /* extern */
extern M2C_UNK data_ov098_0222d35c;
extern M2C_UNK data_ov098_0222e798;

void func_ov098_02227560(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_ov098_0222aa64();
    func_ov098_022293ec(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e798));
    func_020a3818(sp8, &data_ov098_0222d35c);
    func_ov098_022275a8(arg0 + 0x1510, sp8, sp0);
    func_02002a58(sp0);
}
