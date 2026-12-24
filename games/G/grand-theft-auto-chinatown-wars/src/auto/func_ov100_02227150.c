/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020ad640();
void func_020a7004();
void func_020af480();
extern M2C_UNK data_ov100_02228d80;

void func_ov100_02227150(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0)) {
        func_020ad640(arg0 + 0x2C, 0x1F);
        func_020a7004(arg0 + 0x2C, 0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 0, /* extra? */ 0,
                      /* extra? */ 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228d80));
}
