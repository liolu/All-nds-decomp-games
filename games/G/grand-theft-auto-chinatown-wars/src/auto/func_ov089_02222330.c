/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020af454();
void func_020af480();
void func_020b8618();
void func_020a7004();
void func_020a71f4();
extern M2C_UNK data_ov089_0222a178;

void func_ov089_02222330(s32 arg0) {
    s32 temp_r0;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af454(arg0);
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x3C) + 1;
        M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
        if (temp_r0 < 0x2C) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov089_0222a178));
            return;
        }
        func_020b8618(arg0 + 0x1C, 1);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 0, /* extra? */ 0,
                      /* extra? */ 0);
        func_020a71f4(arg0 + 0x1C, 1);
    }
}
