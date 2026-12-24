/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov048_02224e18();                   /* extern */
M2C_UNK func_ov048_02224e20();                /* extern */
M2C_UNK func_ov048_02224f4c();                /* extern */
M2C_UNK func_ov048_022250c0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov048_02227948;
extern M2C_UNK data_ov048_02227950;

void func_ov048_02224d88(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov048_02224e18(arg0 + 0x38);
    func_ov048_02224e20(arg0);
    func_ov048_02224f4c(arg0);
    func_ov048_022250c0(arg0);
    func_020aab5c(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x24), 0);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0x80) {
        func_02016c80(arg0 + 0x1C);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 3) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov048_02227950));
        func_020b61e8(&data_021ebfe2, 0x3C, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov048_02227948));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
