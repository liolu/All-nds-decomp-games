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
s32 func_020a6c54();               /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b8bb8();           /* extern */
s32 func_ov099_02224814();                    /* extern */
M2C_UNK func_ov099_0222482c();     /* extern */
s32 func_ov099_0222514c();                          /* extern */
M2C_UNK func_ov099_02225bb0();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02227fd8;
extern M2C_UNK data_ov099_02227ff8;
extern M2C_UNK data_ov099_022280b8;
extern M2C_UNK data_ov099_022280c0;
extern M2C_UNK data_ov099_022280c8;
extern M2C_UNK data_ov099_022280e0;
extern M2C_UNK data_ov099_022282b0;
extern M2C_UNK data_ov099_022282e8;

void func_ov099_02226d34(void *arg0) {
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_ov099_0222514c() != 0) {
        func_01fff558(sp70, arg0, *(PAIR8 *) (&data_ov099_02227ff8));
        func_020b8bb8(arg0 + 0x94, sp70);
        func_02002a58(sp70);
        func_01fff558(sp68, arg0, *(PAIR8 *) (&data_ov099_02227fd8));
        func_020a75c0(arg0 + 0x94, sp68);
        func_02002a58(sp68);
    }
    if (func_ov099_02224814(arg0 + 0x38) != 0) {
        func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov099_022280e0));
        func_ov099_02225bb0(arg0 + 0x38, sp60);
        func_02002a58(sp60);
    }
    if (func_ov099_02224814(arg0 + 0x74) != 0) {
        func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov099_022282b0));
        func_ov099_02225bb0(arg0 + 0x74, sp58);
        func_02002a58(sp58);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov099_022282e8));
        func_020ace08(&data_021ec67c, sp50);
        func_02002a58(sp50);
        if (func_ov099_02224814(arg0 + 0x38) != 0) {
            func_ov099_0222482c(sp48, arg0 + 0x38);
            func_020abcc4(sp40, sp48);
            temp_r5 = func_020a6c54(sp40, arg0 + 0x94);
            func_02016c74(sp40);
            func_02016c68(sp48);
            if (temp_r5 != 0) {
                func_ov099_0222482c(sp38, arg0 + 0x38);
                func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov099_022280c8));
                func_020ace18(sp38, sp30);
                func_02002a58(sp30);
                func_02016c68(sp38);
            }
        }
        if (func_ov099_02224814(arg0 + 0x74) != 0) {
            func_ov099_0222482c(sp28, arg0 + 0x74);
            func_020abcc4(sp20, sp28);
            temp_r5_2 = func_020a6c54(sp20, arg0 + 0x94);
            func_02016c74(sp20);
            func_02016c68(sp28);
            if (temp_r5_2 != 0) {
                func_ov099_0222482c(sp18, arg0 + 0x74);
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov099_022280c0));
                func_020ace18(sp18, sp10);
                func_02002a58(sp10);
                func_02016c68(sp18);
            }
        }
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC4);
    if ((temp_r0 != 0) && (func_ov099_02224814(temp_r0 + 0x1C) != 0)) {
        func_ov099_0222482c(sp8, M2C_FIELD(arg0, s32 *, 0xC4) + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022280b8));
        func_020a75c0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}
