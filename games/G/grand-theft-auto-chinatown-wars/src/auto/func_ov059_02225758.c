/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_020b40f4();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02229908;
extern M2C_UNK data_ov059_02229910;

void func_ov059_02225758(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x4CB, 7, 1, 0, 1);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        if ((func_020b40f4(arg0 + 0x50) > 0x78) && (func_020b40f4(arg0 + 0x50) < 0xF0)) {
            func_020ad0d0(&data_021ec67c, 1, 0, 1);
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov059_02229910));
            func_020ace18(&data_021ec67c, sp24);
            func_02002a58(sp24);
            return;
        }
        func_02001970(sp20, 0xFFFFD000);
        func_02001970(sp1C, 0x5000);
        func_02001970(sp18, 0);
        func_02001c34(sp2C, sp20, sp1C, sp18);
        func_020a6e68(sp38, arg0 + 0x50, sp2C);
        func_02001c54(arg0 + 0x6C, sp38);
        func_020ac720(&data_021ec67c, arg0 + 0x6C, 0xC00000);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov059_02229908));
        func_02001970(sp14, 0x1000);
        func_020a7674(&data_021ec67c, arg0 + 0x6C, sp14, spC);
        func_02002a58(spC);
    }
}
