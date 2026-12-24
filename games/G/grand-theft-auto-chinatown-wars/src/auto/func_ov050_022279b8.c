/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020b785c();                      /* extern */
M2C_UNK func_020b8bd8();           /* extern */
extern M2C_UNK data_ov050_0222b238;
extern M2C_UNK data_ov050_0222b6d0;
extern M2C_UNK data_ov050_0222b6d8;

void func_ov050_022279b8(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    M2C_FIELD(arg0, s8 *, 0x1D) = 1;
    func_020b785c(arg0 + 0x20);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov050_0222b6d0));
    func_020b8bd8(arg0 + 0x20, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b6d8));
    func_020a75c0(arg0 + 0x20, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b238));
    func_020a76a8(arg0 + 0x20, sp0);
    func_02002a58(sp0);
}
