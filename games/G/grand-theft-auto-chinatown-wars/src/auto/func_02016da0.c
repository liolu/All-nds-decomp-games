/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a69d0();                    /* extern */
M2C_UNK func_020a6a18();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac31c();                         /* extern */
s32 func_020acb10();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021588fc;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;

void func_02016da0(s32 arg0) {
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020acb10(arg0 + 0x1C) != 0)) {
        func_020ac31c(arg0 + 0x1C);
    }
    func_020a69d0(arg0 + 0x40, 0);
    func_020b43d0(&data_021ebfe8, 0x273, 0x3C, 0xD, 0, 0, 0x3F);
    func_020a6a18(arg0 + 0x40, 2);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_021588fc));
    func_020b61e8(&data_021ebfe2, 5, spC);
    func_02002a58(spC);
}
