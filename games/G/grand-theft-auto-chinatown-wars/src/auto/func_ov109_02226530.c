/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020ac0cc();                  /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
s32 func_ov109_02226524();                       /* extern */
M2C_UNK func_ov109_0222675c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222f0d0;
extern M2C_UNK data_ov109_0222f0d8;

void func_ov109_02226530(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp0, arg0 + 0x1C);
        temp_r4 = func_020a6f30(sp0);
        func_02016c68(sp0);
        if (temp_r4 != 0) {
            if (func_020ac0cc(&data_021ec67c, 0xC) > 4) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f0d8));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f0d0));
            return;
        }
        func_ov109_0222675c(arg0);
    }
}
