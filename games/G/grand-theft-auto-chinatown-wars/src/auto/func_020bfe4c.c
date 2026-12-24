/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bf858();
void func_020c0730();
void func_020bf9f0();
void func_020af454();
void func_020a5d94();
void func_020bfa7c();
void func_020bf230();
s32 func_020a5f40();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_0221c3f8;
extern M2C_UNK data_ov000_0221f33c;
extern M2C_UNK data_ov000_0221f960;
extern M2C_UNK data_ov000_0221fc00;
extern s32 data_ov000_02220414;

void func_020bfe4c(s32 arg0, s8 arg1) {
    s32 var_r4;
    M2C_UNK *var_r5;

    M2C_FIELD(&data_ov000_0221c3f8, s8 *, 1) = arg1;
    if (arg1 != 0) {
        func_020bf858((s32) &data_021ebfe9, 0, 0, 0);
        func_020c0730((s32) &data_021ebfe9, 1);
        func_020bf9f0((s32) &data_021ebfe9, 0, 0);
        func_020af454((s32) &data_ov000_0221f33c);
        func_020af454((s32) &data_ov000_0221f960);
        var_r4 = 0;
        if ((s32) data_ov000_02220414 > 0) {
            var_r5 = &data_ov000_0221fc00;
            do {
                func_020a5d94((s32) var_r5, 0);
                var_r4 += 1;
                var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x2C);
            } while (var_r4 < (s32) data_ov000_02220414);
        }
        func_020bfa7c((s32) &data_021ebfe9, 0);
        func_020bf230((s32) &data_021ebfe9, 0, 0);
        func_020a5f40((s32) &data_ov000_0221c3f8, 0);
        return;
    }
    func_020bfa7c((s32) &data_021ebfe9, 1);
}
