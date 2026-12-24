/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
u32 func_020a22d8();                                /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov111_02221c00();                /* extern */
extern M2C_UNK data_ov111_02222e68;
extern M2C_UNK data_ov111_02222e70;
extern M2C_UNK data_ov111_02222e78;
extern M2C_UNK data_ov111_02222f70;

void func_ov111_02221d54(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_02016cbc(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov111_02222f70, 1);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov111_02222e78));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov111_02222e70));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, spC);
    func_02002a58(spC);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B);
    func_020a2e2c(1, 0);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov111_02222e68));
        func_020a2244(func_020a1988(0), 0xF, sp4, 0, 1);
        func_02002a58(sp4);
        return;
    }
    func_ov111_02221c00(arg0);
}
