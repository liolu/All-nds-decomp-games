/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov098_022277e0();     /* extern */
M2C_UNK func_ov098_022290b4();                /* extern */
M2C_UNK func_ov098_022293ec();                /* extern */
M2C_UNK func_ov098_02229b54();                /* extern */
M2C_UNK func_ov098_0222aa64();                      /* extern */
extern M2C_UNK data_ov098_0222e260;

void func_ov098_02228030(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x1BEB) != 0) {
        func_ov098_0222aa64(arg0);
    }
    func_ov098_02229b54(arg0);
    func_ov098_022293ec(arg0);
    func_ov098_022290b4(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e260));
    func_ov098_022277e0(arg0, sp0);
    func_02002a58(sp0);
}
