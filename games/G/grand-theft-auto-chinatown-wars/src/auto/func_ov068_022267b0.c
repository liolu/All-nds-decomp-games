/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov068_02226800();                       /* extern */
M2C_UNK func_ov068_0222680c();        /* extern */
M2C_UNK func_ov068_02226818();                   /* extern */
M2C_UNK func_ov068_02226834();                   /* extern */
extern M2C_UNK data_ov068_0222c198;

void func_ov068_022267b0(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov068_02226800(arg0 + 0x1C) != 0) {
        func_ov068_0222680c(sp0, arg0 + 0x1C);
        temp_r4 = func_020a74f0(sp0);
        func_02016c68(sp0);
        if (temp_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222c198));
            return;
        }
        func_ov068_02226818(arg0);
        func_ov068_02226834(arg0);
    }
}
