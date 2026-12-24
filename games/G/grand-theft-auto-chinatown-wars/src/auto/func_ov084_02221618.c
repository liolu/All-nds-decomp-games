/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac82c();               /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020ad3b4();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov084_02225bc8;

void func_ov084_02221618(s32 arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020b7774(0x1E, 0x4B);
    func_020ad194(arg0 + 0x1C);
    temp_r0 = func_020b7774(0, 5);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020ad3b4(arg0 + 0x1C, temp_r5, 0x100000, 0);
            break;
        case 1:
            func_020ac82c(arg0 + 0x1C, 0, temp_r5);
            break;
        case 2:
            func_020ac82c(arg0 + 0x1C, 1, temp_r5);
            break;
        default:
            func_020ad3b4(arg0 + 0x1C, temp_r5, 0x100000, 0);
            break;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225bc8));
    func_020b61e8(&data_021ebfe2, temp_r5, sp0);
    func_02002a58(sp0);
}
