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
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020c183c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov094_022261b8;
extern M2C_UNK data_ov094_02226618;
extern M2C_UNK data_ov094_02226620;

void func_ov094_022258bc(void *arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov094_02226618);
    func_02004c58(&data_ov094_02226620);
    func_020b8d74(arg0 + 0x1C, 0xC);
    func_020b8d74(arg0 + 0x2C, 0x10);
    func_020b8d74(arg0 + 0x24, 0);
    func_020c183c(&data_021ebfe9, 0x12);
    func_020c183c(&data_021ebfe9, 0x13);
    M2C_FIELD(arg0, s32 *, 0x3A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x3A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3A8) = 0;
    M2C_FIELD(arg0, s8 *, 0x3AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3B0) = 0x4C4;
    M2C_FIELD(arg0, s32 *, 0x3B4) = 0x4CF;
    M2C_FIELD(arg0, s32 *, 0x3B8) = 0x4CD;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_022261b8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
