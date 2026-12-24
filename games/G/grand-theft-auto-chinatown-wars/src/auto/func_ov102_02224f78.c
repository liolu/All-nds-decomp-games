/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b43d0(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov102_02224c20();                       /* extern */
M2C_UNK func_ov102_02224dbc();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02228518;

void func_ov102_02224f78(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov102_02224dbc();
    if ((func_020a74d8(arg0 + 0x3C8) != 0) && (func_020a6f30(arg0 + 0x3C8) != 0)) {
        func_020b400c(sp1C, &data_021ec67c);
        func_020ac968(arg0 + 0x3C8, sp1C, 0x100000);
        func_020a2660(sp1C);
    }
    if (func_ov102_02224c20(arg0 + 0x5C) != 0) {
        func_020b400c(sp14, &data_021ec67c);
        func_020ac968(arg0 + 0x78, sp14, 0x100000);
        func_020a2660(sp14);
    }
    M2C_FIELD(arg0, s32 *, 0x698) = func_020b43d0(&data_021ebfe8, func_020b7774(0, 0xA) + 0xB1, 0x7F, 0xD, 0, 0, 0x3F);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov102_02228518));
    func_020b61e8(&data_021ebfe2, 0x3C, spC);
    func_02002a58(spC);
}
