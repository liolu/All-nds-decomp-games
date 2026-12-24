/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020ad020();    /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov088_022244c0();                          /* extern */
M2C_UNK func_ov088_022245dc();        /* extern */
s32 func_ov088_0222559c();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov088_0222ad40;
extern M2C_UNK data_ov088_0222ad50;
extern M2C_UNK data_ov088_0222ad60;
extern M2C_UNK data_ov088_0222ad78;

void func_ov088_02225ff0(s32 arg0, s32 arg1) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (arg1 == 0) {
        func_ov088_0222559c(arg0 + 0x1C, 2);
        if (func_ov088_022244c0() != 0) {
            func_ov088_022245dc(sp20, func_ov088_0222559c(arg0 + 0x1C, 2));
            func_020ad020(sp20, 0x80, 0x78, 0);
            func_02016c68(sp20);
        }
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov088_0222ad78));
        func_020b61e8(&data_021ebfe2, 0x5F, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov088_0222ad60));
        func_020b61e8(&data_021ebfe2, 0x64, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov088_0222ad50));
        func_020b61e8(&data_021ebfe2, 0x6E, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222ad40));
        func_020b61e8(&data_021ebfe2, 0x78, sp0);
        func_02002a58(sp0);
    }
}
