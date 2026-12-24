/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov056_02225a00();
void func_020a8364();
void func_ov056_02225a24();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b958;

void func_ov056_022259b8(s32 arg0) {
    func_020af454(arg0);
    func_ov056_02225a00(arg0);
    func_020a8364((s32) &data_021ec7a8, 0x4CE, 0, 0xC8, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_ov056_02225a24(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b958));
}
