#include "m2c.h"

void func_02085468();
s32 func_02084c34();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020847b0();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_02101a58;
extern M2C_UNK data_ov011_0220866c;
extern M2C_UNK data_ov011_02208684;
extern M2C_UNK data_ov011_0220869c;
extern M2C_UNK data_ov011_022086ac;
extern M2C_UNK data_ov011_022087cc;

void func_ov011_02201044(void *arg0, s32 arg1) {
    s32 sp8[68];

    func_02085468(&data_02101a58, 6, 0xA, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xA);
    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov011_0220866c, &data_ov011_02208684);
    if (arg1 == 0) {
        func_020847b0(&data_02101a58, 6, 0xA, &data_ov011_0220869c, &data_ov011_022086ac, sp8);
        M2C_FIELD(arg0, s8 *, 0x9B5) = 1;
    } else {
        func_020847b0(&data_02101a58, 6, 0xA, &data_ov011_022087cc, &data_ov011_022086ac, sp8);
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
