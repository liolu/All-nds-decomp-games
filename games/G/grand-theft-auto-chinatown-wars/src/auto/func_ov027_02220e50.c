/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7db4();                         /* extern */
M2C_UNK func_020a86d0();                   /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov027_02220d10();                /* extern */
M2C_UNK func_ov027_02220ee8();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov027_02222708;

void func_ov027_02220e50(void *arg0) {
    s32 sp0[2];

    func_020af454();
    func_020a7db4(arg0 + 0xF4);
    func_020a86d0(&data_021ec7a8);
    if (func_020a74d8(arg0 + 0x104) != 0) {
        func_020a72ac(arg0 + 0x104, 0);
    }
    if (func_020aa570(arg0 + 0xC8) != 0) {
        func_020a1674(arg0 + 0xC8, 0);
        func_020a1664(arg0 + 0xC8, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xF0) == 0) {
        func_ov027_02220ee8(arg0);
        func_ov027_02220d10(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov027_02222708));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
