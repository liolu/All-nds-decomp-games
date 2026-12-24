/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov096_02226b44();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov096_02227fe0;
extern M2C_UNK data_ov096_02227ff8;

void func_ov096_0222745c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov096_02227ff8));
        func_020a75c0(&data_021ec67c, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov096_02227fe0));
        func_020adc10(&data_021ec67c, sp0);
        func_02002a58(sp0);
        return;
    }
    if (func_020ada1c(&data_021ec67c) == 0) {
        func_ov096_02226b44(arg0);
    }
}
