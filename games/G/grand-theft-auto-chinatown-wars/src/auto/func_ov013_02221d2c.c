/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020ace58();           /* extern */
s32 func_020ad50c();                             /* extern */
M2C_UNK func_020b44f8(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov013_02221b34();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov013_02228ea8;
extern M2C_UNK data_ov013_022290a0;
extern M2C_UNK data_ov013_022290a8;

void func_ov013_02221d2c(void *arg0, s32 arg1) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020ad50c(arg0 + 0x1C) == 0) {
            if (arg1 != 0) {
                func_020abc14(sp1C, arg0 + 0x1C);
                func_020b44f8(&data_021ebfe8, sp1C, 6, 0x46, 0x320);
                func_02016c68(sp1C);
            }
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov013_022290a0));
            func_020ace58(arg0 + 0x1C, sp14);
            func_02002a58(sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov013_02228ea8));
            func_020a75c0(arg0 + 0x1C, spC);
            func_02002a58(spC);
            if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
                func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov013_022290a8));
                func_020b61e8(&data_021ebfe2, 5, sp4);
                func_02002a58(sp4);
            }
        } else {
            func_ov013_02221b34(arg0);
        }
    }
}
