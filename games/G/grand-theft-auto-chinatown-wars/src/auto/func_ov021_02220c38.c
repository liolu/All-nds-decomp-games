/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b5ab8();            /* extern */
s32 func_020b5ac8();                          /* extern */
M2C_UNK func_020b61e8();       /* extern */
s32 _s32_div_f();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov021_02231d50;

void func_ov021_02220c38(void *arg0) {
    s32 spC[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
        switch (temp_r0) {                          /* irregular */
            case 1:
                break;
            case 6:
                func_020b43d0(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x3C), 0x7F, 3, 0, 0, 0x3F);
                M2C_FIELD(arg0, s32 *, 0x28) = 4;
                break;
            case 4:
                temp_r1   = M2C_FIELD(arg0, s32 *, 0x2C);
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
                if (temp_r0_2 <= temp_r1) {
                    M2C_FIELD(arg0, s32 *, 0x24) =
                        (s32) (M2C_FIELD(arg0, s32 *, 0x24) + (_s32_div_f(temp_r1 - temp_r0_2, 3) + 2));
                } else {
                    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
                    M2C_FIELD(arg0, s32 *, 0x28) = 1;
                }
                break;
        }
        if ((M2C_FIELD(arg0, s32 *, 0x28) != 1) && (func_020b5ac8(arg0 + 0x48) != 0)) {
            func_020b5ab8(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x20));
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov021_02231d50));
        func_020b61e8(&data_021ebfe2, 1, spC);
        func_01ff80e0((*(s32 *) spC), spC);
    }
}
