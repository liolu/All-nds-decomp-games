/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a2c();               /* extern */
M2C_UNK func_020a7e3c();         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adb18();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov016_02228678;

void func_ov016_022216d4(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020170a4(0);
    func_020ada7c(&data_021ec67c, 1, 0);
    func_020adb18(&data_021ec67c, 0);
    func_020a1a2c(func_020a1988(0), 0, 0);
    func_020a7e3c(&data_021ec7a8, 0, 1);
    func_020a7e3c(&data_021ec7a8, 1, 1);
    func_02016c80(arg0 + 0x24);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov016_02228678));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
