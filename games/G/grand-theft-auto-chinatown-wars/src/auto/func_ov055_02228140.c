/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov055_02228178();        /* extern */
M2C_UNK func_ov055_0222871c();                   /* extern */
extern M2C_UNK data_ov055_0222cc68;

void func_ov055_02228140(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov055_0222871c(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cc68));
    func_ov055_02228178(arg0 + 0x4DB4, sp0);
    func_02002a58(sp0);
}
