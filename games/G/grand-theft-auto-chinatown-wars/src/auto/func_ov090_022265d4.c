/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_ov090_022218c4();                  /* extern */
s32 func_ov090_022218cc();                       /* extern */
M2C_UNK func_ov090_02221d20();        /* extern */
extern M2C_UNK data_ov090_02227e68;

void func_ov090_022265d4(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;

    sp0    = arg0;
    var_r5 = 0;
    if (func_ov090_022218cc(arg0 + 0x1C) > 0) {
        temp_r4 = sp0 + 0x1C;
        do {
            func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov090_02227e68));
            func_ov090_02221d20(func_ov090_022218c4(temp_r4, var_r5) + 0x1C, sp4);
            func_02002a58(sp4);
            var_r5 += 1;
        } while (var_r5 < func_ov090_022218cc(temp_r4));
    }
}
