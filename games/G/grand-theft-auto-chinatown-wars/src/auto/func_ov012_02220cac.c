/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab138();        /* extern */
s32 func_020ae0c4();                       /* extern */
s32 func_020ae104();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_02224638;
extern M2C_UNK data_ov012_02224640;
extern M2C_UNK data_ov012_02224648;

void func_ov012_02220cac(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020ae0c4(&data_021ec67c) == 1) {
        if (func_020ae104(&data_021ec67c) == 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_02224648));
            func_020ab138(&data_021ebfe3, sp10);
            func_02002a58(sp10);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov012_02224640));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x320, 0x385), sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov012_02224638));
    func_020b61e8(&data_021ebfe2, 0x96, sp0);
    func_02002a58(sp0);
}
