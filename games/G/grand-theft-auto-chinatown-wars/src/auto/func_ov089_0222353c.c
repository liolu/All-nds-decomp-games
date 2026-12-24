/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020acd88();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov089_022235a0();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov089_0222a078;

void func_ov089_0222353c(s32 arg0) {
    s32 sp0[2];

    func_ov089_022235a0(arg0 + 0x1C, 0);
    if (func_020a74d8() != 0) {
        func_ov089_022235a0(arg0 + 0x1C, 0);
        func_020acd88();
        func_020accec(func_ov089_022235a0(arg0 + 0x1C, 0), 0x110, 0xF6, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a078));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
    }
}
