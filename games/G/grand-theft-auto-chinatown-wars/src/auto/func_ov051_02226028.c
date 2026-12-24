/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020aeedc();
s32 func_020a1988();
void func_020a23b8();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222e190;

void func_ov051_02226028(s32 arg0) {
    func_020af454(arg0);
    func_020aeedc((s32) &data_021ec67c, 1);
    func_020a23b8(func_020a1988(0), 1, 0, 0, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e190));
}
