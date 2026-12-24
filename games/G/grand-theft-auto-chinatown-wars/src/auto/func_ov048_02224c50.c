/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7c58();        /* extern */
s32 func_ov048_02224cb8();                          /* extern */
s32 func_ov048_02224d54();            /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov048_02227968;

void func_ov048_02224c50(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov048_02224cb8() != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b7c58(sp10, sp8);
        temp_r4 = func_ov048_02224d54(sp10, 0x28);
        func_02016c74(sp8);
        if (temp_r4 != 0) {
            func_02016c80(arg0 + 0x24);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov048_02227968));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
