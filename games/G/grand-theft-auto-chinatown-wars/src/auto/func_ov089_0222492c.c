/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad3b4();    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229ad0;

void func_ov089_0222492c(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020abdb8(&data_021ec67c, 0x10E);
    func_020ad3b4(&data_021ec67c, 0x1E, 0x100000, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_02229ad0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
