/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020ac0cc();                  /* extern */
M2C_UNK func_020ace58();           /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov055_02223e34();                /* extern */
M2C_UNK func_ov055_02224c24();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222c870;
extern M2C_UNK data_ov055_0222c878;

void func_ov055_02224b74(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0xA0) == 0) {
        if (func_020ac0cc(&data_021ec67c, 0xC) > 4) {
            if (0x800 & M2C_FIELD(arg0, s32 *, 0x98)) {
                func_ov055_02224c24(arg0);
                M2C_FIELD(arg0, u8 *, 0xA0) = 1U;
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov055_0222c870));
                func_020ace58(arg0 + 0x34, sp8);
                func_02002a58(sp8);
                return;
            }
            if (func_020b7774(1, 0x65) < 0xA) {
                func_ov055_02224c24(arg0);
                M2C_FIELD(arg0, u8 *, 0xA0) = 1U;
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222c878));
                func_020ace58(arg0 + 0x34, sp0);
                func_02002a58(sp0);
                return;
            }
            func_ov055_02223e34(arg0);
            return;
        }
        func_ov055_02223e34(arg0);
    }
}
