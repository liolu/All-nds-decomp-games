/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov097_0222677c();                /* extern */
s32 func_ov097_022298d0();                    /* extern */
M2C_UNK func_ov097_022298d4();     /* extern */
extern M2C_UNK data_ov097_022305d8;
extern M2C_UNK data_ov097_02230a08;

void func_ov097_02229858(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x254C) = (s32) (M2C_FIELD(arg0, s32 *, 0x254C) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x254C) >= func_ov097_022298d0(arg0 + 0x1A3C)) {
        func_ov097_0222677c(arg0 + 0x1A3C);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov097_022305d8));
    func_ov097_022298d4(arg0 + 0x1398, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230a08));
    func_ov097_022298d4(arg0 + 0x1A3C, sp0);
    func_02002a58(sp0);
}
