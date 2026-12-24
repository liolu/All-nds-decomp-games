/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK func_ov103_022229fc();                   /* extern */
s32 func_ov103_02226fdc();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov103_0222e9a0;

void func_ov103_02227000(s32 arg0) {
    s32 sp0[2];

    func_ov103_022229fc(arg0 + 0x30);
    if (func_ov103_02226fdc(arg0) != 0) {
        func_020b884c(arg0 + 0x1C, 2, 0xA);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e9a0));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
