/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ab174();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov092_02223178();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_022263e8;
extern M2C_UNK data_ov092_022263f0;

void func_ov092_022231f8(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020af454();
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov092_022263f0));
        func_020b61e8(&data_021ebfe2, 0x3C, sp18);
        func_02002a58(sp18);
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0x3C, 1, 1, 1, 1);
    } else {
        func_ov092_02223178(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
    if (func_02016cd0(arg0 + 0x28) != 0) {
        func_02016c80(arg0 + 0x28);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov092_022263e8));
    func_020ab174(&data_021ebfe3, sp10);
    func_02002a58(sp10);
}
