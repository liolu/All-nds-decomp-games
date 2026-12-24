/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_02211640();
s32 func_020b3830();
s32 func_020a6474();
void func_ov000_022110e4();
void func_ov000_02210f10();
void func_ov000_02211130();
s32 func_ov000_022116a8();
void func_ov000_0220a620();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov000_02219fc8;

void func_ov000_022115b0(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((u32) var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x2798)) {
        var_r5 = arg0 + 0x1038;
        do {
            func_ov000_02211640((s32) var_r5, var_r4);
            if (func_020b3830((s32) &data_021ebff0, var_r4) != 0) {
                func_ov000_022110e4((s32) &data_ov000_02219fc8, func_020a6474((s32) var_r5));
                func_ov000_02210f10((s32) (arg0 + 0xC), func_020a6474((s32) var_r5));
                func_ov000_02211130((s32) &data_ov000_02218b24, func_020a6474((s32) var_r5));
                if (func_ov000_022116a8((s32) var_r5) == 0x372) {
                    func_ov000_0220a620((s32) arg0, 1);
                }
            }
            var_r4 += 1;
            var_r5 += 0x3C;
        } while ((u32) var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x2798));
    }
}
