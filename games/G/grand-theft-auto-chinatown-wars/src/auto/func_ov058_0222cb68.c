/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov058_0222cc28(); /* extern */
M2C_UNK func_ov058_0222cc40();     /* extern */
M2C_UNK func_ov058_0222cc7c();     /* extern */
M2C_UNK func_ov058_0222cc88();     /* extern */
extern M2C_UNK data_ov058_0222dfb0;
extern M2C_UNK data_ov058_0222dfc0;
extern M2C_UNK data_ov058_0222dfd0;
extern M2C_UNK data_ov058_0222dfe0;
extern M2C_UNK data_ov058_0222dfe8;

void func_ov058_0222cb68(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x244) == 1) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov058_0222dfe8));
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov058_0222dfe0));
        func_ov058_0222cc28(arg0 + 0x200, sp20, sp18);
        func_02002a58(sp18);
        func_02002a58(sp20);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov058_0222dfd0));
        func_ov058_0222cc40(arg0 + 0x248, sp10);
        func_02002a58(sp10);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1FC) == 1) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov058_0222dfc0));
        func_ov058_0222cc7c(arg0 + 0x140, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222dfb0));
        func_ov058_0222cc88(arg0 + 0x140, sp0);
        func_02002a58(sp0);
    }
}
