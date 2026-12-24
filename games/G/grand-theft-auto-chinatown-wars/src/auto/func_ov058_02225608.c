/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7790();   /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_ov058_0222557c(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222d0f4;
extern M2C_UNK data_ov058_0222d100;
extern M2C_UNK data_ov058_0222d918;

void func_ov058_02225608(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x40) == 0) {
        func_020a3818(sp8, &data_ov058_0222d100);
        func_020a3818(sp14, &data_ov058_0222d0f4);
        func_ov058_0222557c(arg0 + 0x40, sp14, sp8);
    }
    if (func_020aa570(arg0 + 0x40) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222d918));
        func_020a7790(&data_021ec67c, arg0 + 0x40, sp0);
        func_02002a58(sp0);
    }
}
