/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a8364();
void func_ov067_0222313c();
void func_ov067_0222315c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov067_02226ad8;

void func_ov067_022230f0(s32 arg0) {
    func_020af454(arg0);
    func_020a8364((s32) &data_021ec7a8, 0x4CB, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_ov067_0222313c(arg0);
    func_ov067_0222315c(arg0 + 0x738);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226ad8));
}
