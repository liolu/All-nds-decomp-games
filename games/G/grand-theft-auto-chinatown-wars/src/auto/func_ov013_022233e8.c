/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a82cc(); /* extern */
M2C_UNK func_020a83d0();         /* extern */
M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b3a34();              /* extern */
s32 func_020b3a48();                       /* extern */
M2C_UNK func_020b4680();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov013_022234a4();                   /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov013_02229378;

void func_ov013_022233e8(s32 arg0) {
    s32 sp8[2];

    func_020af454();
    func_ov013_022234a4(arg0);
    func_020b3a34(&data_021ebff0, func_020b3a48(&data_021ebff0) + 1);
    if (func_020b3a48(&data_021ebff0) == 0xA) {
        func_020a83d0(&data_021ec7a8, 3, 3);
    } else if (func_020b3a48(&data_021ebff0) == 6) {
        func_020a83d0(&data_021ec7a8, 3, 2);
    } else if (func_020b3a48(&data_021ebff0) == 3) {
        func_020a83d0(&data_021ec7a8, 3, 1);
    }
    func_020a82cc(&data_021ec7a8, 0x4E3, 1, 0x5A, 1, 1);
    func_020ad8fc(&data_021ec67c, 0x32);
    func_020b4680(&data_021ebfe1, 0x32);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov013_02229378));
    func_020b61e8(&data_021ebfe2, 0x78, sp8);
    func_02002a58(sp8);
}
