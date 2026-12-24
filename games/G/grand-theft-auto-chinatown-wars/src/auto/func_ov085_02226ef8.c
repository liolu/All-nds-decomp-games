/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov085_02226040();                   /* extern */
M2C_UNK func_ov085_02226b44();              /* extern */
s32 func_ov085_02226fa0();                       /* extern */
M2C_UNK func_ov085_02226fc8();                   /* extern */
M2C_UNK func_ov085_02226fd8();        /* extern */
M2C_UNK func_ov085_02226fe8();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_02229a80;
extern M2C_UNK data_ov085_02229af0;
extern M2C_UNK data_ov085_02229af8;

void func_ov085_02226ef8(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_ov085_02226040(arg0 + 0x3A0);
    if (func_ov085_02226fa0(arg0 + 0x468) != 0) {
        func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
        func_ov085_02226b44(arg0 + 0x11C, 5);
        func_ov085_02226fc8(arg0 + 0x468);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov085_02229a80));
        func_ov085_02226fd8(arg0 + 0x468, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229af0));
        func_ov085_02226fe8(arg0 + 0x468, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229af8));
}
