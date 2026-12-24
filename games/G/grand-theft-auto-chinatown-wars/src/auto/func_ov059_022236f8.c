/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov059_02222bb8();               /* extern */
M2C_UNK func_ov059_022237c4();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov059_02229a38;

void func_ov059_022236f8(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];

    if (M2C_FIELD(arg0, s32 *, 0x544) == 0x64) {
        func_020a6cf8(sp20, func_ov059_02222bb8(arg0 + 0x550, 1));
        func_020b439c(&data_021ebfe8, 0x25B, 0x7F, 0x1770, sp20, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x544) == 0x74) {
        func_ov059_022237c4(arg0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x544) == 0xA8) {
        func_020a6cf8(sp14, func_ov059_02222bb8(arg0 + 0x550, 2));
        func_020b439c(&data_021ebfe8, 0x25B, 0x7F, 0x1770, sp14, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x544) == 0xB4) {
        func_ov059_022237c4(arg0, 2);
    }
    M2C_FIELD(arg0, s32 *, 0x544) = (s32) (M2C_FIELD(arg0, s32 *, 0x544) + 2);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov059_02229a38));
    func_020b61e8(&data_021ebfe2, 2, spC);
    func_02002a58(spC);
}
