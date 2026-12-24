/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_ov056_0222beb0;
extern M2C_UNK data_ov056_0222beb8;
extern M2C_UNK data_ov056_0222bec0;
extern M2C_UNK data_ov056_0222bec8;
extern M2C_UNK data_ov056_0222bed0;
extern M2C_UNK data_ov056_0222bed8;
extern M2C_UNK data_ov056_0222bee0;
extern M2C_UNK data_ov056_0222bee8;
extern M2C_UNK data_ov056_0222bef0;
extern M2C_UNK data_ov056_0222bef8;
extern M2C_UNK data_ov056_0222bf7c;

void func_ov056_02221984(void *arg0) {
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov056_0222bf7c, 1);
    func_020a3a94(sp54, arg0, *(PAIR8 *) (&data_ov056_0222bef8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp54);
    func_02002a58(sp54);
    func_020a3a94(sp4C, arg0, *(PAIR8 *) (&data_ov056_0222bef0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp4C);
    func_02002a58(sp4C);
    func_020a3a94(sp44, arg0, *(PAIR8 *) (&data_ov056_0222bee8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp44);
    func_02002a58(sp44);
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov056_0222bee0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov056_0222bed8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov056_0222bed0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov056_0222bec8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov056_0222bec0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 5, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov056_0222beb8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 6, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov056_0222beb0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 7, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), -1, 7, 1, 0, 1);
}
