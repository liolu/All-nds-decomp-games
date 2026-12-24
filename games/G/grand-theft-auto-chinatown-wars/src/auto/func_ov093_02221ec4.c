/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020acca8();                         /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020acd88();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov093_0222a6c0;
extern M2C_UNK data_ov093_0222a6c8;

void func_ov093_02221ec4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    temp_r0 = func_020b7774(0, 0x64);
    if (temp_r0 < 0x5A) {
        if (temp_r0 < 0x1E) {
            func_020acd88(arg0 + 0x1C);
            func_020accec(arg0 + 0x1C, 0x110, 0xF6, 0);
        } else {
            func_020acca8(arg0 + 0x1C);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a6c8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a6c0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
