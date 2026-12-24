/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a83f8(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228d08;

void func_ov095_02224da0(void *arg0) {
    s32 spC[2];

    if (M2C_FIELD(arg0, u8 *, 0x39) == 0) {
        func_020af454(arg0);
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1A8) == 0) && (M2C_FIELD(arg0, u8 *, 0x1AC) != 0)) {
        func_020a83f8(&data_021ec7a8, 0x4C1, 0, 0xD2, 1, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x1A8) = 1U;
    }
    M2C_FIELD(arg0, s8 *, 0x1A9)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 1;
    func_020b43d0(&data_021ebfe8, 0x2FB, 0x7F, 3, 0, 0, 0x3F);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228d08));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
