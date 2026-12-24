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
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020c1214(); /* extern */
M2C_UNK func_020c183c();              /* extern */
s32 func_ov101_02227a48();               /* extern */
M2C_UNK func_ov101_0222ae60(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov101_0222b6a8;
extern M2C_UNK data_ov101_0222bf08;
extern M2C_UNK data_ov101_0222c6d0;
extern M2C_UNK data_ov101_0222c6d8;

void func_ov101_0222ad34(void *arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov101_0222c6d0);
    func_02004c58(&data_ov101_0222c6d8);
    func_020b8d74(func_ov101_02227a48(arg0 + 0x24, 0), 0x62);
    func_020b8d74(func_ov101_02227a48(arg0 + 0x24, 1), 0x47);
    func_020b8d74(func_ov101_02227a48(arg0 + 0x24, 2), 0x15);
    func_020b8d74(func_ov101_02227a48(arg0 + 0x24, 3), 0x23);
    func_020b8d74(func_ov101_02227a48(arg0 + 0x24, 4), 0x19);
    func_020b8d74(func_ov101_02227a48(arg0 + 0x24, 5), 0x5B);
    func_020b8d74(func_ov101_02227a48(arg0 + 0x24, 6), 0x5D);
    M2C_FIELD(arg0, s32 *, 0x1A24) = 0;
    M2C_FIELD(arg0, s8 *, 0x208)   = 0;
    M2C_FIELD(arg0, s8 *, 0x1A18)  = 1;
    func_020c183c(&data_021ebfe9, 0xC);
    func_020c183c(&data_021ebfe9, 5);
    func_020c183c(&data_021ebfe9, 7);
    func_020c1214(&data_021ebfe9, 0xC, 0, 0, 0);
    func_020c1214(&data_021ebfe9, 5, 0, 0, 0);
    func_020c1214(&data_021ebfe9, 7, 0, 0, 0);
    func_020bde44(&data_021ebfe9, 0x19, 0);
    func_020a3818(spC, &data_ov101_0222b6a8);
    func_ov101_0222ae60(&data_ov000_02217e78, spC, 0xAA);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov101_0222bf08));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
