/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7698();           /* extern */
M2C_UNK func_ov106_02222f10();                      /* extern */
extern M2C_UNK data_ov106_02226408;
extern M2C_UNK data_ov106_02226410;

void func_ov106_02222fcc(void *arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x3C) = 3;
    func_ov106_02222f10(arg0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov106_02226410));
    func_02002008(sp10, 0xA);
    func_020a7628(arg0 + 0x1C, arg0 + 0x24, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_02226408));
    func_020a7698(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
