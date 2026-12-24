/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b884c();               /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_02231770;
extern M2C_UNK data_ov078_02231778;

void func_ov078_02225364(s32 arg0) {
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af454(arg0);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x1C, 0);
        func_020b884c(arg0 + 0x1C, 2, 0x1E);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov078_02231778));
        func_020b61e8(&data_021ebfe2, 0x1E, sp18);
        func_02002a58(sp18);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231770));
}
