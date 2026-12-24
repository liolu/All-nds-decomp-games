/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020ab05c();
void func_020ada7c();
void func_020af480();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_022278b8;

void func_ov069_022249c8(s32 arg0) {
    func_020af454(arg0);
    func_020ab05c((s32) &data_021ebfe3, 0x33A, 0x4DE, 0x4C9, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1);
    M2C_FIELD(arg0, s8 *, 0x109) = 1;
    func_020ada7c((s32) &data_021ec67c, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_022278b8));
}
