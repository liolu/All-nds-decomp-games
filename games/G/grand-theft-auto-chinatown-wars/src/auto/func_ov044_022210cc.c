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
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK func_020b89f4();                         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov044_022253b0;

void func_ov044_022210cc(s32 arg0) {
    s32 sp0[2];
    s32 temp_r0;

    func_020b89f4(arg0 + 0x2C);
    func_020b7d30(arg0 + 0x2C, 6);
    temp_r0 = func_020b7774(0, 5);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b884c(arg0 + 0x2C, 8, 0x3C);
            break;
        case 1:
            func_020b884c(arg0 + 0x2C, 9, 0x3C);
            break;
        case 2:
            func_020b884c(arg0 + 0x2C, 0xA, 0x3C);
            break;
        default:
            func_020b884c(arg0 + 0x2C, 8, 0x3C);
            break;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_022253b0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
