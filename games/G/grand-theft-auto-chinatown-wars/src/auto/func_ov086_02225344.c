/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace58();           /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov086_02224448();                /* extern */
M2C_UNK func_ov086_02225238();                /* extern */
extern M2C_UNK data_ov086_0222a200;
extern M2C_UNK data_ov086_0222a208;

void func_ov086_02225344(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0xA0) == 0) {
        if (0x8000 & M2C_FIELD(arg0, s32 *, 0x98)) {
            func_ov086_02225238(arg0);
            M2C_FIELD(arg0, u8 *, 0xA0) = 1U;
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov086_0222a208));
            func_020ace58(arg0 + 0x34, sp8);
            func_02002a58(sp8);
            return;
        }
        if (func_020b7774(1, 0x65) < 0x19) {
            func_ov086_02225238(arg0);
            M2C_FIELD(arg0, u8 *, 0xA0) = 1U;
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_0222a200));
            func_020ace58(arg0 + 0x34, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov086_02224448(arg0);
    }
}
