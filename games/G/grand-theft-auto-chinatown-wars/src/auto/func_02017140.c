/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02017180();   /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_02158944;

void func_02017140(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_020aa758(sp8, arg0 + 0x20);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02158944));
    func_02017180(arg0, sp8, sp0);
    func_02002a58(sp0);
    func_020aa800(sp8);
}
