/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_022265f8;

void func_ov024_022218ac(s32 arg0) {
    s32 sp4[2];

    func_020af454();
    func_020a3b24(0, 0);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov024_022265f8));
    func_020a2244(func_020a1988(0), 0xF, sp4, 1, 0);
    func_02002a58(sp4);
}
