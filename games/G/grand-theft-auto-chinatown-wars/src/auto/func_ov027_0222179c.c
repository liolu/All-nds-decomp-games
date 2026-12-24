/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020c0570();                   /* extern */
M2C_UNK func_ov027_02220ee8();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov027_02222670;

void func_ov027_0222179c(void *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0xE0) != 0) {
        func_ov027_02220ee8(arg0);
    }
    func_020c0570(&data_021ebfe9);
    func_020b8d74(arg0 + 0xE8, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xDC) * 4)), s32 *, 0x1A4));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov027_02222670));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
