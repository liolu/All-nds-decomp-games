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
M2C_UNK func_ov049_022219cc(); /* extern */
extern M2C_UNK data_ov049_02222398;
extern M2C_UNK data_ov049_022223e0;
extern M2C_UNK data_ov049_022223e8;
extern M2C_UNK data_ov049_022223f0;

void func_ov049_02221934(void *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020af454();
    func_020abc14(sp2C, arg0 + 0x270);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov049_02222398));
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov049_022223f0));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov049_022223e8));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov049_022223e0));
    func_ov049_022219cc(arg0 + 0x1EC, M2C_FIELD(arg0, s32 *, 0x25C), sp2C, sp24, sp1C, sp14, spC);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_02002a58(sp24);
    func_02016c68(sp2C);
}
