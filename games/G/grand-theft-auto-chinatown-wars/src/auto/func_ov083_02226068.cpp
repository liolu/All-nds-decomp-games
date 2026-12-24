/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_ov083_02225e38(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ad598(...);
void func_020af480(...);
extern M2C_UNK data_ov083_0222d938;

void func_ov083_02226068(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
        func_020af454(arg0);
        M2C_FIELD(arg0, u8 *, 0x70) = (u8) (1U);
        var_r5                      = (s32) (0);
        temp_r4                     = (s32) (arg0 + 0x1C);
        do {
            if ((func_020a74d8(func_ov083_02225e38(temp_r4, var_r5)) != 0) &&
                (func_020a6f30(func_ov083_02225e38(temp_r4, var_r5)) != 0)) {
                func_020ad598(func_ov083_02225e38(temp_r4, var_r5), 2);
            }
            var_r5 += 1;
        } while (var_r5 < 2);
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d938));
    }
}
}
