/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov098_022277e0();        /* extern */
M2C_UNK func_ov098_02227ea0();                   /* extern */
M2C_UNK func_ov098_02228b78();              /* extern */
M2C_UNK func_ov098_02228b98();   /* extern */
M2C_UNK func_ov098_022293ec();                   /* extern */
M2C_UNK func_ov098_0222aa64();                   /* extern */
extern M2C_UNK data_ov098_0222e288;
extern M2C_UNK data_ov098_0222e290;

void func_ov098_02228b0c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov098_02228b78(arg0 + 0x1ADC, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e290));
    func_ov098_02228b98(arg0 + 0x1ADC, 2, sp8);
    func_02002a58(sp8);
    func_ov098_02227ea0(arg0);
    func_ov098_0222aa64(arg0);
    func_ov098_022293ec(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e288));
    func_ov098_022277e0(arg0, sp0);
    func_02002a58(sp0);
}
