/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a72ac();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov108_02225e38();                    /* extern */
M2C_UNK func_ov108_02225e44();     /* extern */
extern M2C_UNK data_ov108_0222e090;

void func_ov108_02226708(void *arg0) {
    s32 sp0[2];
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 var_r5_2;
    s32 var_r4_2;

    var_r4 = 0;
    var_r5 = arg0 + 0x14C;
    do {
        if ((func_020a74d8(var_r5) != 0) && (func_020a6f30(var_r5) == 0)) {
            func_020a72ac(var_r5, 0);
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 8);
    } while (var_r4 < 2);
    M2C_FIELD(arg0, s32 *, 0x160) = (s32) (M2C_FIELD(arg0, s32 *, 0x160) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x160) == 2) {
        var_r5_2 = 0;
        var_r4_2 = 0;
        if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
            func_ov108_02225e44(sp0, arg0 + 0x1C);
            var_r5_2 = 1;
            if (func_020a6f30(sp0) != 0) {
                var_r4_2 = 1;
            }
        }
        if (var_r5_2 != 0) {
            func_02016c68(sp0);
        }
        if (var_r4_2 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222e090));
        }
    }
}
