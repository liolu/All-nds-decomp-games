/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020c1214(); /* extern */
M2C_UNK func_ov100_02223e9c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_02228710;
extern M2C_UNK data_ov100_0222871c;
extern M2C_UNK data_ov100_02228c20;
extern M2C_UNK data_ov100_022292b8;
extern M2C_UNK data_ov100_022292c0;

void func_ov100_02228254(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov100_022292b8);
    func_02004c58(&data_ov100_022292c0);
    func_020a3818(spC, &data_ov100_0222871c);
    func_020a3818(sp18, &data_ov100_02228710);
    func_ov100_02223e9c(arg0 + 0x814, sp18, spC);
    func_020b8d74(arg0 + 0x8A8, 0x61);
    func_020b8d74(arg0 + 0x8B0, 0x3E);
    func_020b8d74(arg0 + 0x8B8, 0);
    func_020b8d74(arg0 + 0x8C0, 0x61);
    M2C_FIELD(arg0, s32 *, 0x824) = 0;
    M2C_FIELD(arg0, s32 *, 0x828) = 0;
    M2C_FIELD(arg0, s32 *, 0x82C) = 0;
    M2C_FIELD(arg0, s8 *, 0x830)  = 0;
    M2C_FIELD(arg0, s8 *, 0x831)  = 1;
    func_020ad9fc(&data_021ec67c, 0x19);
    func_020c1214(&data_021ebfe9, 0xF, 0, 0, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov100_02228c20));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
