/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7790();         /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_ov092_02225094();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_022262b8;
extern M2C_UNK data_ov092_022262c0;
extern M2C_UNK data_ov092_022264e8;

void func_ov092_0222417c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov092_022264e8));
    func_ov092_02225094(arg0, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov092_022262c0));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    if (func_020aa570(arg0 + 0x944) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_022262b8));
        func_020a7790(arg0 + 0x928, arg0 + 0x944, sp0);
        func_02002a58(sp0);
    }
}
