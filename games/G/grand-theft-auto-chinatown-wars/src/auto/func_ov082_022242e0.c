/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6cf8();
s32 func_020b4368();
void func_020af480();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02228640;

void func_ov082_022242e0(void *arg0) {
    s32 spC[3];

    func_020a6cf8((s32) spC, (s32) &data_021ec67c);
    M2C_FIELD(arg0, s32 *, 0x8D0) =
        func_020b4368((s32) &data_021ebfe8, 0x199, 0x64, 0x258, /* extra? */ spC, /* extra? */ 0, /* extra? */ 1);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov082_02228640));
}
