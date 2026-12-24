/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a6f4c();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_020adc10();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222dfc8;
extern M2C_UNK data_ov103_0222e350;
extern M2C_UNK data_ov103_0222e358;
extern M2C_UNK data_ov103_0222e360;
extern M2C_UNK data_ov103_0222e368;

void func_ov103_0222d5d0(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov103_0222dfc8));
    func_020a75c0(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov103_0222e368));
    func_020adc10(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e360));
    func_020adb90(&data_021ec67c, sp10);
    func_02002a58(sp10);
    if ((M2C_FIELD(arg0, u8 *, 0x158) == 0) && (func_020a74d8(arg0 + 0x1B4) != 0)) {
        if (func_020a6f4c(arg0 + 0x1B4) == 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e358));
            func_020a76a8(arg0 + 0x1B4, sp8);
            func_02002a58(sp8);
        }
        if (func_020a6f30(arg0 + 0x1B4) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e350));
            func_020a75c0(arg0 + 0x1B4, sp0);
            func_02002a58(sp0);
        }
    }
}
