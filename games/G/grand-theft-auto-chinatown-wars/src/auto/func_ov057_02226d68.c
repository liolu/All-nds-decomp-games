/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
s32 func_ov057_022267e4();               /* extern */
M2C_UNK func_ov057_02226d4c();     /* extern */
M2C_UNK func_ov057_02226e70();        /* extern */
s32 func_ov057_02226ea4();                  /* extern */
M2C_UNK func_ov057_02226eac(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_0222a580;
extern M2C_UNK data_ov057_0222a588;

void func_ov057_02226d68(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    u32 temp_r0;
    u32 temp_r5;

    func_ov057_02226e70(sp20, func_ov057_02226ea4(arg0 + 0x1C, 0));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov057_0222a588));
    temp_r5 = M2C_FIELD(arg0, u32 *, 0xE9C);
    func_ov057_02226eac(func_ov057_022267e4(arg0 + 0x70, temp_r5), temp_r5, sp20, sp18);
    func_02002a58(sp18);
    func_020b01b8(sp20);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a580));
    func_ov057_02226d4c(arg0 + 0xDF0, sp10);
    func_02002a58(sp10);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xE9C);
    switch (temp_r0) {
        case 0:
            func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
            return;
        case 1:
            func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
            return;
        case 2:
            func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
            return;
        case 3:
            func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
        /* fallthrough */
        default:
            return;
    }
}
