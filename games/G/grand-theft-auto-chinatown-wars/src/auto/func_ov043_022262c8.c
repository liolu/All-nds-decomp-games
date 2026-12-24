/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov043_02226310(); /* extern */
extern M2C_UNK data_ov043_022275f8;

void func_ov043_022262c8(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020abc14(sp8, arg0 + 0x294);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov043_022275f8));
    func_ov043_02226310(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x10C), sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}
