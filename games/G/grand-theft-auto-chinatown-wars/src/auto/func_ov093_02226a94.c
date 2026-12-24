/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov093_02226b28();                   /* extern */
M2C_UNK func_ov093_02226c50();        /* extern */
M2C_UNK func_ov093_02226c60();        /* extern */
M2C_UNK func_ov093_02226c70();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov093_0222a2e8;
extern M2C_UNK data_ov093_0222a2f8;
extern M2C_UNK data_ov093_0222a400;

void func_ov093_02226a94(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a854c(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1);
    func_ov093_02226b28(arg0 + 0x2B4);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov093_0222a2f8));
    func_ov093_02226c50(arg0 + 0x2B4, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov093_0222a400));
    func_ov093_02226c60(arg0 + 0x2B4, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a2e8));
    func_ov093_02226c70(arg0 + 0x2B4, sp8);
    func_02002a58(sp8);
}
