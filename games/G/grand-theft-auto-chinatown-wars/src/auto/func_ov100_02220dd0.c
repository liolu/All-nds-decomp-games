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
M2C_UNK func_ov100_02220c8c();                /* extern */
M2C_UNK func_ov100_02221668();                /* extern */
extern M2C_UNK data_ov100_02228c60;
extern M2C_UNK data_ov100_02228c70;

void func_ov100_02220dd0(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x9E) == 0) {
        if (0x400000 & M2C_FIELD(arg0, s32 *, 0x70)) {
            func_ov100_02220c8c(arg0);
            M2C_FIELD(arg0, u8 *, 0x9E) = 1U;
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov100_02228c70));
            func_020ace58(arg0 + 0x1C, sp8);
            func_02002a58(sp8);
            return;
        }
        if (func_020b7774(1, 0x65) < 0x19) {
            func_ov100_02220c8c(arg0);
            M2C_FIELD(arg0, u8 *, 0x9E) = 1U;
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228c60));
            func_020ace58(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov100_02221668(arg0);
    }
}
