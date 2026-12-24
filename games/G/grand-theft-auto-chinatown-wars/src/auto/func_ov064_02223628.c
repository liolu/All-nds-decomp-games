/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020ad9e8();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02226160;

void func_ov064_02223628(s32 arg0) {
    func_020af454(arg0);
    if (func_020ad9e8((s32) &data_021ec67c) == 1) {
        func_020a8364((s32) &data_021ec7a8, 0x4CC, 0, 0xF0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226160));
}
