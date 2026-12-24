/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020ac248();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov022_02222e50();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov022_0222a890;
extern M2C_UNK data_ov022_0222a898;
extern M2C_UNK data_ov022_0222a8a0;

void func_ov022_02222968(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov022_02222e50() != 0) {
        func_020ac248(sp18, arg0 + 0x1C);
        func_0209a8ec(sp20, sp18);
        func_020a6bcc(sp18);
        if (func_020a74d8(sp20) != 0) {
            func_020b400c(sp10, sp20);
            func_020ac968(arg0 + 0x1C, sp10, 0x10100000);
            func_020a2660(sp10);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a8a0));
            func_020a75c0(sp20, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a898));
            func_020b61e8(&data_021ebfe2, 0x5A, sp0);
            func_02002a58(sp0);
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a890));
        }
        func_02016c68(sp20);
    }
}
