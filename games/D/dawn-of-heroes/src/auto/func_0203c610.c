/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002260();                   /* extern */
s32 func_02010a28();              /* extern */
extern s32 data_020a78dc;
extern s32 data_020b08d4;
extern s32 data_020b0924;

void func_0203c610(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (data_020a78dc != 0) {
        var_r0 = func_02002260(0x10C, data_020a78dc + 0x410, 0);
        if (var_r0 != 0) {
            var_r0 = func_02010a28(var_r0, arg0, 0, 2);
        }
        data_020b0924 = var_r0;
        return;
    }
    if (data_020b08d4 != 0) {
        var_r0_2 = func_02002260(0x10C, data_020b08d4 + 0x4C, 0);
        if (var_r0_2 != 0) {
            var_r0_2 = func_02010a28(var_r0_2, arg0, 0, 2);
        }
        data_020b0924 = var_r0_2;
    }
}
