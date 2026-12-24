/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov051_0222d828;
extern M2C_UNK data_ov051_0222e2b8;

void func_ov051_02228cc0(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    if (func_020a74d8(arg0 + 0x88) != 0) {
        func_020abf90(arg0 + 0x88, 1);
        func_020a3818(sp0, &data_ov051_0222d828);
        func_020ac720(arg0 + 0x88, sp0, 0x100000);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e2b8));
    }
}
