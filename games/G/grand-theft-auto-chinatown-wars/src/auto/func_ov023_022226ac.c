/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a83d0();         /* extern */
s32 func_020b3e6c();                  /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov023_022227a0();     /* extern */
M2C_UNK func_ov023_02223a64();                /* extern */
M2C_UNK func_ov023_02223fdc();                /* extern */
M2C_UNK func_ov023_022244a4();                /* extern */
M2C_UNK func_ov023_02224904();                /* extern */
M2C_UNK func_ov023_02224dcc();                /* extern */
M2C_UNK func_ov023_022250e4();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov023_02226448;
extern M2C_UNK data_ov023_02226450;

void func_ov023_022226ac(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    u32 temp_r0;

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov023_02226450));
    func_ov023_022227a0(arg0 + 0xECC, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov023_02226448));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r0                      = M2C_FIELD(arg0, u32 *, 0x20);
    switch (temp_r0) {
        case 1:
            func_ov023_022250e4(arg0);
            return;
        case 2:
            if (func_020b3e6c(&data_021ebff0, 0x21) == 0) {
                func_020a83d0(&data_021ec7a8, 0x21, 1);
                M2C_FIELD(arg0, s8 *, 0xEF0) = 1;
            }
            func_ov023_02224dcc(arg0);
            return;
        case 3:
            func_ov023_02224904(arg0);
            return;
        case 4:
            if (func_020b3e6c(&data_021ebff0, 0x21) == 1) {
                func_020a83d0(&data_021ec7a8, 0x21, 2);
                M2C_FIELD(arg0, s8 *, 0xEF0) = 1;
            }
            func_ov023_022244a4(arg0);
            return;
        case 5:
            func_ov023_02223fdc(arg0);
            return;
        case 6:
            func_ov023_02223a64(arg0);
        /* fallthrough */
        default:
            return;
    }
}
