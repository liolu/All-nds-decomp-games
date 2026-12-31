#include "m2c.h"

s32 func_02057e04();
s32 func_02058024();
extern s32 data_021c163c;

typedef struct { u32 _p : 10; u32 f : 1; } BF_u32_10_1;
typedef struct { u32 _p : 18; u32 f : 1; } BF_u32_18_1;
typedef struct { u32 _p : 2; u32 f : 1; } BF_u32_2_1;
typedef struct { u32 f : 1; } BF_u32_0_1;

s32 func_02066aac(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    temp_r0 = func_02057e04(arg0);
    switch (temp_r0) {                              /* irregular */
    case 0:
    case 1:
        if ((func_02058024(arg0) != 0) || ((((BF_u32_0_1 *) &(data_021c163c))->f) == 0) || ((((BF_u32_2_1 *) &(data_021c163c))->f) == 0) || ((((BF_u32_18_1 *) &(data_021c163c))->f) == 0)) {
            var_r4 = 1;
        }
        break;
    case 2:
        if ((func_02058024(arg0) != 0) || ((((BF_u32_0_1 *) &(data_021c163c))->f) == 0) || ((((BF_u32_10_1 *) &(data_021c163c))->f) == 0)) {
            var_r4 = 1;
        }
        break;
    }
    return var_r4;
}
