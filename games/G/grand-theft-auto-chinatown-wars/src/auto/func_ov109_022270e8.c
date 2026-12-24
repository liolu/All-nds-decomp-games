/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
s32 func_ov109_02226524();                       /* extern */
M2C_UNK func_ov109_022273f0();                /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov109_0222f5b0;

void func_ov109_022270e8(void *arg0) {
    s32 sp10[2];
    s32 temp_r5;

    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp10, arg0 + 0x1C);
        temp_r5 = func_020a6f30(sp10);
        func_02016c68(sp10);
        if (temp_r5 != 0) {
            M2C_FIELD(arg0, s8 *, 0x104) = 1;
            M2C_FIELD(arg0, s8 *, 0x105) = 1;
            func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f5b0));
            return;
        }
        func_ov109_022273f0(arg0);
    }
}
