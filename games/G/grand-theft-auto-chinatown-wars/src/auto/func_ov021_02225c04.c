/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
M2C_UNK func_020a2eb0();             /* extern */
M2C_UNK func_020a86d8();              /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b43d0(); /* extern */
s32 func_020b5ac8();                             /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov021_02231c48;

void func_ov021_02225c04(s32 arg0) {
    s32 spC[2];

    func_020af454();
    func_020af454(arg0 + 0x60);
    if (func_020b5ac8(arg0 + 0xA8) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0xA8);
    }
    func_020af454(arg0 + 0xAC);
    if (func_020b5ac8(arg0 + 0xF4) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0xF4);
    }
    func_020af454(arg0 + 0xF8);
    if (func_020b5ac8(arg0 + 0x140) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x140);
    }
    func_020af454(arg0 + 0x190);
    if (func_020b5ac8(arg0 + 0x1D8) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x1D8);
    }
    func_020af454(arg0 + 0x1DC);
    if (func_020b5ac8(arg0 + 0x224) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x224);
    }
    func_020af454(arg0 + 0x228);
    if (func_020b5ac8(arg0 + 0x270) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x270);
    }
    func_020a86d8(&data_021ec7a8, arg0 + 0x274);
    func_020b43d0(&data_021ebfe8, 0x142, 0x7F, 3, 0, 0, 0x3F);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov021_02231c48));
    func_020a2eb0(spC, 0xF, 1);
    func_01ff80e0((*(s32 *) spC), spC);
}
