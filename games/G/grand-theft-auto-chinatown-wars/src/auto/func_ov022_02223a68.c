/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();              /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov022_0222455c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a6f8;
extern M2C_UNK data_ov022_0222a700;
extern M2C_UNK data_ov022_0222a708;

void func_ov022_02223a68(s32 arg0) {
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x134) != 0) {
        func_020abcc4(sp30, &data_021ec67c);
        temp_r5 = func_020a2a14(sp30, arg0 + 0x134);
        func_02016c74(sp30);
        if (temp_r5 != 0) {
            func_02002008(sp28, 1);
            func_02002008(sp2C, 0x28);
            func_020b7f50(arg0 + 0x134, arg0 + 0x168, 1, 1, 0x20006021, sp2C, sp28);
            func_020b7d30(arg0 + 0x134, func_020b780c(0x46));
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov022_0222a708));
            func_020a77b0(arg0 + 0x134, sp20);
            func_02002a58(sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov022_0222a700));
            func_020ace18(arg0 + 0x1C, sp18);
            func_02002a58(sp18);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov022_0222a6f8));
            func_02001970(sp14, 0x5000);
            func_020a7674(arg0 + 0x1C, arg0 + 0x168, sp14, spC);
            func_02002a58(spC);
            return;
        }
        func_ov022_0222455c(arg0);
    }
}
