/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2864(); /* extern */
M2C_UNK func_020a2908();           /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020aea70();        /* extern */
M2C_UNK func_ov102_02224e30();                /* extern */
M2C_UNK func_ov102_02224ea0();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02228120;
extern M2C_UNK data_ov102_02228128;

void func_ov102_02225c28(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020ada7c(&data_021ec67c, 0, 1);
    func_ov102_02224ea0(arg0 + 0x674);
    func_ov102_02224e30(arg0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    M2C_FIELD(arg0, s32 *, 0x3F0) = 0x1C2;
    func_020a2864(arg0 + 0x3F4, 9, 0xB, 2, 0x60, arg0 + 0x3F0, 0, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov102_02228128));
    func_020a2908(arg0 + 0x3F4, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02228120));
    func_020aea70(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
