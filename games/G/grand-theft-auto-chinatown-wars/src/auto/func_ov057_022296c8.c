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
M2C_UNK func_020bf128();        /* extern */
s32 func_ov057_02226ea4();               /* extern */
M2C_UNK func_ov057_022297bc(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov057_02229f4c;
extern M2C_UNK data_ov057_0222a440;
extern M2C_UNK data_ov057_0222ac40;
extern M2C_UNK data_ov057_0222ac48;

void func_ov057_022296c8(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov057_0222ac40);
    func_02004c58(&data_ov057_0222ac48);
    func_020a3818(sp8, &data_ov057_02229f4c);
    func_ov057_022297bc(&data_ov000_02217e78, sp8, 0xA);
    func_020b8d74(func_ov057_02226ea4(arg0 + 0x1C, 0), 0x4F);
    func_020b8d74(func_ov057_02226ea4(arg0 + 0x1C, 1), 0x43);
    func_020b8d74(func_ov057_02226ea4(arg0 + 0x1C, 2), 0x13);
    func_020b8d74(func_ov057_02226ea4(arg0 + 0x1C, 3), 9);
    func_020b8d74(func_ov057_02226ea4(arg0 + 0x1C, 4), 0x18);
    func_020b8d74(func_ov057_02226ea4(arg0 + 0x1C, 5), 0x12);
    func_020b8d74(func_ov057_02226ea4(arg0 + 0x1C, 6), 0x10);
    func_020b8d74(func_ov057_02226ea4(arg0 + 0x1C, 7), 2);
    M2C_FIELD(arg0, s32 *, 0x12C8) = 0;
    M2C_FIELD(arg0, s8 *, 0xF3C)   = 0;
    M2C_FIELD(arg0, s8 *, 0xFD4)   = 0;
    M2C_FIELD(arg0, s8 *, 0x12C4)  = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a440));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
