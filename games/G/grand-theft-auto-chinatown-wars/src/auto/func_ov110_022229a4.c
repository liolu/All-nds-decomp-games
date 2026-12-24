/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a4e98();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020a83c8();                       /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020ab094();                  /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov110_02224388;
extern M2C_UNK data_ov110_02224490;

void func_ov110_022229a4(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    if (func_020ab094(&data_021ebfe3, 0x54F) != 0) {
        func_020a8444(&data_021ec7a8);
        func_020a8454(&data_021ec7a8);
        func_020a842c(&data_021ec7a8);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov110_02224490));
        func_020b61e8(&data_021ebfe2, 0x1E, sp18);
        func_02002a58(sp18);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x190) == 0) {
        M2C_FIELD(arg0, u8 *, 0x190) = 1U;
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x191) == 0) && (func_020a83c8(&data_021ec7a8) == 0) &&
        (func_020a4e98(&data_ov000_02217fe0, 0x4CF, 0, 0x258, 1) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x191) = 1U;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov110_02224388));
    func_020b61e8(&data_021ebfe2, 0xA, sp10);
    func_02002a58(sp10);
}
