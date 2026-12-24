/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2b60();              /* extern */
M2C_UNK func_020a2b74();              /* extern */
M2C_UNK func_020aef4c();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020bfc3c();                       /* extern */
extern M2C_UNK data_02161ef8;
extern M2C_UNK data_02162480;
extern M2C_UNK data_02162488;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;

void func_020a5c08(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_02162480));
        func_020a2b60(arg0 + 0x44, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02161ef8));
        func_020a2b74(arg0 + 0x44, sp8);
        func_02002a58(sp8);
        func_020aef4c(arg0 + 0x44);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162488));
    func_020b61e8(&data_021ebfe2, 3, sp0);
    func_02002a58(sp0);
}
