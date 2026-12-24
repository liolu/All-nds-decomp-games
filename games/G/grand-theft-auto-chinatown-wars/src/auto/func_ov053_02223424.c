/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov053_02222940();                /* extern */
M2C_UNK func_ov053_022234e8();                /* extern */
M2C_UNK func_ov053_02223514();                /* extern */
M2C_UNK func_ov053_0222354c();                /* extern */
M2C_UNK func_ov053_02223568();                /* extern */
M2C_UNK func_ov053_02223578();                /* extern */
M2C_UNK func_ov053_02223590();                /* extern */
M2C_UNK func_ov053_02223684();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022261c0;
extern M2C_UNK data_ov053_02226550;
extern M2C_UNK data_ov053_02226730;

void func_ov053_02223424(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    func_020a8454(&data_021ec7a8);
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    func_ov053_022234e8(arg0);
    func_ov053_02223514(arg0);
    func_ov053_0222354c(arg0);
    func_ov053_02223568(arg0 + 0xE0);
    func_ov053_02223578(arg0 + 0x14C);
    func_ov053_02222940(arg0 + 0xE0);
    func_ov053_02223590(arg0 + 0x14C);
    func_020a3818(spC, &data_ov053_022261c0);
    func_020a6cf8(sp18, &data_021ec67c);
    func_020a2998(sp24, sp18, spC);
    func_020a2990(sp8, sp24);
    if (func_020a2234(sp8, 0x64) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226730));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_02226550));
    func_ov053_02223684(arg0 + 0x250, sp0);
    func_02002a58(sp0);
}
