/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov101_02223080(); /* extern */
extern M2C_UNK data_ov101_0222c398;
extern M2C_UNK data_ov101_0222c3a0;
extern M2C_UNK data_ov101_0222c3a8;
extern M2C_UNK data_ov101_0222c3b0;
extern M2C_UNK data_ov101_0222c3b8;
extern M2C_UNK data_ov101_0222c3c0;
extern M2C_UNK data_ov101_0222c6f8;
extern M2C_UNK data_ov101_0222cca4;

void func_ov101_02224964(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(0, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov101_0222c6f8, 0);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov101_0222c3c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov101_0222c3b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov101_0222c3b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov101_0222c3a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c3a0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c398));
    func_ov101_02223080(&data_ov101_0222cca4, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
