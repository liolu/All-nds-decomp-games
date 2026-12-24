/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
extern M2C_UNK data_ov058_0222dee0;
extern M2C_UNK data_ov058_0222dee8;
extern M2C_UNK data_ov058_0222def0;
extern M2C_UNK data_ov058_0222def8;
extern M2C_UNK data_ov058_0222df00;
extern M2C_UNK data_ov058_0222df08;
extern M2C_UNK data_ov058_0222df10;
extern M2C_UNK data_ov058_0222e128;

void func_ov058_02222ea4(void *arg0) {
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov058_0222e128, 0);
    func_020a3a94(sp44, arg0, *(PAIR8 *) (&data_ov058_0222df10));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp44);
    func_02002a58(sp44);
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov058_0222df08));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov058_0222df00));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov058_0222def8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov058_0222def0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov058_0222dee8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov058_0222dee0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x19);
    func_020a2a3c(spC, 0, 0);
    func_020a2244(func_020a1988(0), 0xF, spC, 0, 1);
    func_02002a58(spC);
}
