#include "m2c.h"

s32 func_02057e04();
s32 func_02058024();
extern s32 data_021c163c;

typedef struct { u32 _p : 12; u32 f : 1; } BF_u32_12_1;
typedef struct { u32 _p : 4; u32 f : 1; } BF_u32_4_1;
typedef struct { u32 f : 1; } BF_u32_0_1;

s32 func_ov001_021c6454(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    temp_r0 = func_02057e04(arg0);
    switch (temp_r0) {                              /* irregular */
    case 0:
    case 1:
        if ((func_02058024(arg0) != 0) || ((((BF_u32_0_1 *) &(data_021c163c))->f) == 0) || ((((BF_u32_4_1 *) &(data_021c163c))->f) == 0)) {
            var_r4 = 1;
        }
        break;
    case 2:
        if ((func_02058024(arg0) != 0) || ((((BF_u32_0_1 *) &(data_021c163c))->f) == 0) || ((((BF_u32_12_1 *) &(data_021c163c))->f) == 0)) {
            var_r4 = 1;
        }
        break;
    }
    return var_r4;
}
