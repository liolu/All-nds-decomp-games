/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();              /* extern */
s32 func_ov084_022232b4();                       /* extern */
extern M2C_UNK data_ov084_02225ae8;

void func_ov084_022249c4(s32 arg0) {
    s32 sp0[2];

    if (func_ov084_022232b4(arg0 + 0x1C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225ae8));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
