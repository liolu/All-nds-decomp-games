/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b910;

void func_ov056_02225e18(s32 arg0) {
    func_020af454(arg0);
    func_020a8364((s32) &data_021ec7a8, 0x4D2, 0, 0xC8, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    M2C_FIELD(arg0, s8 *, 0x4BB) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b910));
}
