/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2b60();              /* extern */
M2C_UNK func_020aef4c();                         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020bfc3c();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_022162dc;
extern M2C_UNK data_ov000_022162e4;
extern M2C_UNK data_ov000_0221632c;

void func_ov000_021ff710(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020bfc3c(&data_021ebfe9) != 0) {
        func_020af454(arg0);
        func_020a2a3c(sp10, 0, 0);
        func_020a2b60(arg0 + 0x48, sp10);
        func_02002a58(sp10);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_022162e4));
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_0221632c));
    func_020b61e8(&data_021ebfe2, 3, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022162dc));
    func_020a2b60(arg0 + 0x48, sp0);
    func_02002a58(sp0);
    func_020aef4c(arg0 + 0x48);
}
