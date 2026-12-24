/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a4e98();   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov098_0222e250;

void func_ov098_0222807c(s32 arg0) {
    s32 sp4[2];

    if (func_020a4e98(&data_ov000_02217fe0, 0x4C3, 1, 0xF423F, 1) == 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov098_0222e250));
        func_020b61e8(&data_021ebfe2, 1, sp4);
        func_02002a58(sp4);
    }
}
