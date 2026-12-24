/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_02229cd0;

void func_ov085_02225bf8(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020ad0d0(&data_021ec67c, 1, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229cd0));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
