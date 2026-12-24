/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov056_02225a00();
void func_ov056_02225b64();
s32 func_020a74d8();
s32 func_020b787c();
void func_020a8364();
void func_ov056_02225bac();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b960;

void func_ov056_02225afc(s32 arg0) {
    func_020af454(arg0);
    func_ov056_02225a00(arg0);
    func_ov056_02225b64(arg0);
    if ((func_020a74d8(arg0 + 0x267C) != 0) && (func_020b787c(arg0 + 0x267C) != 0)) {
        func_020a8364((s32) &data_021ec7a8, 0x4CD, 0, 0xC8, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        func_ov056_02225bac(arg0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b960));
}
