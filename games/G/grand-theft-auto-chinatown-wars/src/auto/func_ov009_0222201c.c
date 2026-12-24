/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov009_0222224c(); /* extern */
M2C_UNK func_ov009_02222280();                /* extern */
extern M2C_UNK data_ov009_022232b0;
extern M2C_UNK data_ov009_022232c8;
extern M2C_UNK data_ov009_022232e0;
extern M2C_UNK data_ov009_022232ec;
extern M2C_UNK data_ov009_022232f8;
extern M2C_UNK data_ov009_02223304;
extern M2C_UNK data_ov009_02223310;
extern M2C_UNK data_ov009_0222331c;
extern M2C_UNK data_ov009_02223328;
extern M2C_UNK data_ov009_02223334;
extern M2C_UNK data_ov009_0222334c;
extern M2C_UNK data_ov009_02223364;
extern M2C_UNK data_ov009_02223388;
extern M2C_UNK data_ov009_022235a4;
extern M2C_UNK data_ov009_02223740;
extern M2C_UNK data_ov009_022237c4;

void func_ov009_0222201c(void *arg0) {
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    func_02016cf0(arg0, &data_ov009_022237c4);
    M2C_FIELD(arg0, s32 *, 0x920) = -1;
    func_020a3818(spA4, &data_ov009_02223328);
    func_ov009_0222224c(arg0, 8, arg0 + 0x1C, spA4, 0, 0);
    func_020a3818(sp98, &data_ov009_02223334);
    func_ov009_0222224c(arg0, 9, arg0 + 0x80, sp98, 0, 0);
    func_020a3818(sp8C, &data_ov009_0222334c);
    func_ov009_0222224c(arg0, 0xA, arg0 + 0x108, sp8C, 0, 0);
    func_020a3818(sp80, &data_ov009_022232b0);
    func_ov009_0222224c(arg0, 0xB, arg0 + 0x16C, sp80, 0, 0);
    func_020a3818(sp74, &data_ov009_022232e0);
    func_ov009_0222224c(arg0, 0xC, arg0 + 0x1F4, sp74, 0, 0);
    func_020a3818(sp68, &data_ov009_022232c8);
    func_ov009_0222224c(arg0, 0xD, arg0 + 0x258, sp68, 0, 0);
    func_020a3818(sp5C, &data_ov009_022235a4);
    func_ov009_0222224c(arg0, 0, arg0 + 0x2BC, sp5C, 0, 0x364);
    func_020a3818(sp50, &data_ov009_022232ec);
    func_ov009_0222224c(arg0, 1, arg0 + 0x458, sp50, 0, 0);
    func_020a3818(sp44, &data_ov009_0222331c);
    func_ov009_0222224c(arg0, 2, arg0 + 0x6B4, sp44, 0, 0x359);
    func_020a3818(sp38, &data_ov009_022232f8);
    func_ov009_0222224c(arg0, 3, arg0 + 0x6F0, sp38, 0, 0x34C);
    func_020a3818(sp2C, &data_ov009_02223304);
    func_ov009_0222224c(arg0, 4, arg0 + 0x7D4, sp2C, 0, 0x365);
    func_020a3818(sp20, &data_ov009_02223310);
    func_ov009_0222224c(arg0, 5, arg0 + 0x554, sp20, 0, 0);
    func_020a3818(sp14, &data_ov009_02223364);
    func_ov009_0222224c(arg0, 6, arg0 + 0x82C, sp14, 0, 0x382);
    func_020a3818(sp8, &data_ov009_02223388);
    func_ov009_0222224c(arg0, 7, arg0 + 0x8E0, sp8, 0, 0x381);
    func_ov009_02222280(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov009_02223740));
}
