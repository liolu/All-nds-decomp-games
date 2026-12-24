/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020aac74();                             /* extern */
s32 func_020aad50();                        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov040_02221370();                    /* extern */
M2C_UNK func_ov040_02221378();            /* extern */
M2C_UNK func_ov040_02221444();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov040_02221fa8;
extern M2C_UNK data_ov040_02221fb0;
extern M2C_UNK data_ov040_02221fb8;

void func_ov040_0222124c(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov040_02221444();
    if ((func_020aad50(func_020aac74(0), 2) != 0) || (func_020aad50(func_020aac74(0), 0x400) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x22) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0x22) = 0U;
    }
    if ((func_ov040_02221370(arg0 + 0x50) != 0) || (func_ov040_02221370(arg0 + 0x9C) != 0) ||
        (func_ov040_02221370(arg0 + 0xE8) != 0) || (func_ov040_02221370(arg0 + 0x134) != 0)) {
        func_ov040_02221378(arg0 + 0x50, M2C_FIELD(arg0, u8 *, 0x22));
        func_ov040_02221378(arg0 + 0xE8, M2C_FIELD(arg0, u8 *, 0x22));
        func_ov040_02221378(arg0 + 0x9C, M2C_FIELD(arg0, u8 *, 0x22));
        func_ov040_02221378(arg0 + 0x134, M2C_FIELD(arg0, u8 *, 0x22));
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov040_02221fb8));
        func_020b61e8(&data_021ebfe2, 1, sp10);
        func_02002a58(sp10);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x22) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov040_02221fb0));
        func_020b61e8(&data_021ebfe2, 0x2D, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov040_02221fa8));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
