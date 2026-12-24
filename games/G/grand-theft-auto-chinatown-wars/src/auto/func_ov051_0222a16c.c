/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_020adc70();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov051_022294b0();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222dd98;
extern M2C_UNK data_ov051_0222e138;
extern M2C_UNK data_ov051_0222e178;

void func_ov051_0222a16c(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov051_022294b0(arg0 + 0x4D8) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222dd98));
        func_020adc70(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
    if (M2C_FIELD(arg0, u8 *, 0x202) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e178));
        func_020b61e8(&data_021ebfe2, 0x96, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e138));
    func_020a7790(&data_021ec67c, arg0 + 0x44, sp0);
    func_02002a58(sp0);
}
