/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov020_02222680();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_022276a0;
extern M2C_UNK data_ov020_022276a8;

void func_ov020_02221b4c(s32 arg0) {
    s32 sp0[2];

    if ((func_ov020_02222680(arg0, 1) != 0) || (func_ov020_02222680(arg0, 2) != 0)) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022276a8));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x1E, 0x2D), sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov020_022276a0));
}
