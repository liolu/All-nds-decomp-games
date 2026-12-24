/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_ov056_022277dc();
void func_ov056_02227e44();
void func_ov056_02226318();
void func_ov056_02225bac();
void func_020bf1c0();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b668;

void func_ov056_02228048(s32 arg0) {
    func_020a8364((s32) &data_021ec7a8, 0x4CA, 0, 0xC8, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_ov056_022277dc(arg0);
    func_ov056_02227e44(arg0);
    func_ov056_02226318(arg0);
    func_ov056_02225bac(arg0);
    func_020bf1c0((s32) &data_021ebfe9, 1, 0, 1, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b668));
}
