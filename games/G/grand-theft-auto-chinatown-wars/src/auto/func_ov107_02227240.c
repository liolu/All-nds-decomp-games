/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020be358();  /* extern */
s32 func_ov107_02227330();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov107_0222c418;
extern M2C_UNK data_ov107_0222c720;

void func_ov107_02227240(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_02001970(sp10, 0x8000);
    if (func_020be358(&data_021ebfe9, arg0 + 0x94, sp10, 0) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222c720));
        func_020b61e8(&data_021ebfe2, 5, sp8);
        func_02002a58(sp8);
        return;
    }
    if (func_ov107_02227330(arg0) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c418));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
}
