/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020b780c();
void func_020b7d30();
void func_020a7004();
void func_020a71f4();
void func_020af480();
extern M2C_UNK data_ov089_0222a168;

void func_ov089_02222718(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020b7d30(arg0 + 0x1C, func_020b780c(0x5A));
        func_020a7004(arg0 + 0x1C, 1, 1, 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                      /* extra? */ 0);
        func_020a71f4(arg0 + 0x1C, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov089_0222a168));
    }
}
