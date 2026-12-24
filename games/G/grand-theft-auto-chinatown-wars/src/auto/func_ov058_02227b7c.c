/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov058_02227bc8();                   /* extern */
M2C_UNK func_ov058_02227be8();        /* extern */
M2C_UNK func_ov058_02227bf4(); /* extern */
extern M2C_UNK data_ov058_0222dbd8;

void func_ov058_02227b7c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov058_02227bc8(arg0 + 0x40);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov058_0222dbd8));
    func_ov058_02227be8(sp0, arg0 + 0x40);
    func_ov058_02227bf4(arg0 + 0x350C, sp8, sp0);
    func_02016c74(sp0);
    func_02002a58(sp8);
}
