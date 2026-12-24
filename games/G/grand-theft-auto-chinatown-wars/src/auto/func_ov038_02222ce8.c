/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a82c4();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov038_02227610;

void func_ov038_02222ce8(s32 arg0) {
    s32 sp0[2];

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a82c4(&data_021ec7a8);
    func_020a2e2c(1, 0);
    func_02016c80(arg0 + 0x28);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_02227610));
    func_020b61e8(&data_021ebfe2, 3, sp0);
    func_02002a58(sp0);
}
