/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov098_022277e0();        /* extern */
M2C_UNK func_ov098_022293ec();                   /* extern */
M2C_UNK func_ov098_02229768();                   /* extern */
M2C_UNK func_ov098_0222aa64();                      /* extern */
extern M2C_UNK data_ov098_0222e2f8;

void func_ov098_02228a8c(s32 arg0) {
    s32 sp0[2];

    func_ov098_0222aa64();
    func_ov098_02229768(arg0);
    func_ov098_022293ec(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e2f8));
    func_ov098_022277e0(arg0, sp0);
    func_02002a58(sp0);
}
