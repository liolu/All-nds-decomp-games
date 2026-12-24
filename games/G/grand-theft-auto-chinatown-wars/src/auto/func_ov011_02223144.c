/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov011_02222e98();                /* extern */
M2C_UNK func_ov011_02222f28();                /* extern */
M2C_UNK func_ov011_02223048();     /* extern */
M2C_UNK func_ov011_02223138();     /* extern */
s32 func_ov011_02223200();                          /* extern */
extern M2C_UNK data_ov011_02226ea0;
extern M2C_UNK data_ov011_02226ed8;

void func_ov011_02223144(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov011_02223200() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xDC) == 0) {
            M2C_FIELD(arg0, u8 *, 0xDC) = 1U;
            func_ov011_02223138(sp20, arg0 + 0x1C);
            func_020abcc4(sp18, sp20);
            temp_r5 = func_020a74d8(sp18);
            func_02016c74(sp18);
            func_02016c68(sp20);
            if (temp_r5 != 0) {
                func_ov011_02223138(sp10, arg0 + 0x1C);
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov011_02226ea0));
                func_020ace18(sp10, sp8);
                func_02002a58(sp8);
                func_02016c68(sp10);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov011_02226ed8));
                func_ov011_02223048(arg0 + 0x1C, sp0);
                func_02002a58(sp0);
                return;
            }
            func_ov011_02222f28(arg0);
        }
    } else if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        func_ov011_02222e98(arg0);
    }
}
