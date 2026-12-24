/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov053_02226770;
extern M2C_UNK data_ov053_02226778;
extern M2C_UNK data_ov053_02226780;
extern M2C_UNK data_ov053_02226788;

void func_ov053_02222ef8(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x5C) != 0) {
        if (func_020a6f30(arg0 + 0x5C) != 0) {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov053_02226788));
            func_020a75c0(arg0 + 0x5C, sp20);
            func_02002a58(sp20);
        }
        if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov053_02226780));
            func_020a77b0(arg0 + 0x5C, sp18);
            func_02002a58(sp18);
        }
        if (M2C_FIELD(arg0, u8 *, 0x2A) == 0) {
            if (func_020a74d8(arg0 + 0x54) != 0) {
                func_020abcc4(sp10, arg0 + 0x54);
                temp_r5 = func_020a74d8(sp10);
                func_02016c74(sp10);
                if (temp_r5 != 0) {
                    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov053_02226778));
                    func_020ace18(arg0 + 0x54, sp8);
                    func_02002a58(sp8);
                }
            }
            if (func_020a74d8(&data_021ec67c) != 0) {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_02226770));
                func_020ace08(&data_021ec67c, sp0);
                func_02002a58(sp0);
            }
        }
    }
}
