/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov055_02225ea0();                /* extern */
M2C_UNK func_ov055_022263dc();                /* extern */
M2C_UNK func_ov055_02226a88();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov055_0222ca28;

void func_ov055_02226358(void *arg0) {
    s32 sp10[2];

    func_ov055_02226a88();
    if ((M2C_FIELD(arg0, s32 *, 0x68) != 0) && (M2C_FIELD(arg0, u8 *, 0xC7E) == 0)) {
        func_ov055_022263dc(arg0 + 0x74);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov055_0222ca28));
        func_020b61e8(&data_021ebfe2, 0x2D, sp10);
        func_02002a58(sp10);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xC7C) == 0) {
        M2C_FIELD(arg0, u8 *, 0xC7C) = 1U;
        func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
    }
    func_ov055_02225ea0(arg0 + 0x74);
}
