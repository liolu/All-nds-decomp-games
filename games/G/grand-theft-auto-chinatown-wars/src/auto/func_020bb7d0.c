/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2b60();              /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc14();        /* extern */
M2C_UNK func_020aef4c();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02162178;
extern M2C_UNK data_02162188;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020bb7d0(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020abc14(sp10, &data_021ec67c);
    if ((func_020a74d8(sp10) != 0) && (func_020a6f30(sp10) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02162188));
        func_020a2b60(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_020aef4c(arg0 + 0x1C);
        if (func_020a74d8(arg0 + 0x44) != 0) {
            func_02016c68(sp10);
            return;
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162178));
    func_020b61e8(&data_021ebfe2, 4, sp0);
    func_02002a58(sp0);
    func_02016c68(sp10);
}
