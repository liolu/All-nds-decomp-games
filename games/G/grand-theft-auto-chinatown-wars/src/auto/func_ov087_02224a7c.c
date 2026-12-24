/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020ac2a4();                             /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov087_02225124();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov087_0222be60;
extern M2C_UNK data_ov087_0222be68;

void func_ov087_02224a7c(s32 arg0) {
    s32 sp0[2];

    if (func_ov087_02225124() != 0) {
        if (func_020ac2a4(arg0 + 0x1C) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222be68));
            func_020b61e8(&data_021ebfe2, 9, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222be60));
    }
}
