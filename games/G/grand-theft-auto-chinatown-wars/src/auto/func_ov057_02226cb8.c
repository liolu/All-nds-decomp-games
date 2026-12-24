/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov057_022267e4();           /* extern */
M2C_UNK func_ov057_02226a18();                      /* extern */
M2C_UNK func_ov057_02226d4c();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov057_0222a598;
extern M2C_UNK data_ov057_0222a5a0;
extern M2C_UNK data_ov057_0222a5a8;

void func_ov057_02226cb8(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov057_022267e4(arg0 + 0x70, M2C_FIELD(arg0, s32 *, 0xE9C));
    func_ov057_02226a18();
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a5a8));
    func_ov057_02226d4c(arg0 + 0xDF0, sp10);
    func_02002a58(sp10);
    M2C_FIELD(arg0, s32 *, 0xE9C) = (s32) (M2C_FIELD(arg0, s32 *, 0xE9C) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE9C) < 4) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a5a0));
        func_020b61e8(&data_021ebfe2, 0x1E, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a598));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
