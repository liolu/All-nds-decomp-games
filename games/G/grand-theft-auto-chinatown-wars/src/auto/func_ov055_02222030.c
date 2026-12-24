/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020176d0(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7c8();            /* extern */
extern M2C_UNK data_ov055_0222c058;
extern M2C_UNK data_ov055_0222cdf8;
extern M2C_UNK data_ov055_0222ce00;
extern M2C_UNK data_ov055_0222ce08;
extern M2C_UNK data_ov055_0222ce10;
extern M2C_UNK data_ov055_0222cf48;

void func_ov055_02222030(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    M2C_FIELD(arg0, s32 *, 0x84) = func_020af6c4(arg0, &data_ov055_0222cf48, 0x46, arg3);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov055_0222ce10));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov055_0222ce08));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 1, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov055_0222ce00));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov055_0222cdf8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x84), 1, 0);
    func_020af7c8(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x84), -1, 3, 1, 0, 1);
    func_020a2a3c(spC, 0, 0);
    func_020a3818(sp34, &data_ov055_0222c058);
    func_020176d0(arg0 + 0x34, sp34, 0x5A, 0, spC, 1);
    func_02002a58(spC);
}
