/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov105_0222772c(...);
void func_ov105_022277b0(...);
void func_020bd22c(...);
void func_020a68dc(...);
void func_02016cf4(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020a719c(...);
void func_020a7004(...);
void func_020a6f74(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov105_0222bd50;
extern M2C_UNK data_ov105_0222bfb0;
extern M2C_UNK data_ov105_0222bfbc;
extern M2C_UNK data_ov105_0222bfe0;
extern M2C_UNK data_ov105_0222bfec;

void func_ov105_02227660(s8 *arg0) {
    s32 sp20[3];
    s32 sp18[2];

    if (M2C_FIELD(arg0, u8 *, 0x1430) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1430) = (u8) (1U);
        if (M2C_FIELD(arg0, u8 *, 0x13D0) == 0) {
            func_ov105_0222772c(&data_ov000_02219fc8, 7, 1);
        } else {
            func_ov105_0222772c(&data_ov000_02219fc8, 7, 3);
        }
        func_ov105_022277b0(arg0, &data_ov105_0222bfb0, &data_ov105_0222bfbc);
        func_ov105_022277b0(arg0, &data_ov105_0222bfe0, &data_ov105_0222bfec);
        func_020bd22c(sp18, &data_021ebfe9, 0x31, 0);
        func_020a68dc(arg0 + 0x1434, sp18);
        func_02016cf4(sp18);
        func_020a3818(sp20, &data_ov105_0222bd50);
        func_020a6d30(arg0 + 0x1434, sp20, 0, 0);
        func_020a719c(arg0 + 0x1434, 0);
        func_020a7004(arg0 + 0x1434, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a6f74(arg0 + 0x1434, 1);
    }
}
}
