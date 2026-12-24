/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_0222961c();
void func_ov051_02229684();
void func_020af480();
extern M2C_UNK data_ov051_0222dcb0;

void func_ov051_0222a7c0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x232C) = 0;
    func_ov051_0222961c(arg0 + 0x42C);
    func_ov051_02229684(arg0 + 0x42C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dcb0));
}
