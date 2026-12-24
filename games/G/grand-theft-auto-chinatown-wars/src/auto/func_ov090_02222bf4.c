/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK func_020b89f4();                         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_02227bf0;

void func_ov090_02222bf4(s32 arg0) {
    s32 sp0[2];
    s32 temp_r0;

    func_020b89f4(arg0 + 0x1C);
    temp_r0 = func_020b7774(0, 5);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b884c(arg0 + 0x1C, 8, 0x2D);
            break;
        case 1:
            func_020b884c(arg0 + 0x1C, 9, 0x2D);
            break;
        case 2:
            func_020b884c(arg0 + 0x1C, 0xA, 0x2D);
            break;
        default:
            func_020b884c(arg0 + 0x1C, 8, 0x2D);
            break;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227bf0));
    func_020b61e8(&data_021ebfe2, 0x2D, sp0);
    func_02002a58(sp0);
}
