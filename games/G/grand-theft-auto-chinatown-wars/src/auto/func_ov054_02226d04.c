/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020b4020();
void func_020af480();
extern M2C_UNK data_ov054_02228d10;
extern M2C_UNK data_ov054_02229068;

void func_ov054_02226d04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016cf0(arg0, (s32) &data_ov054_02229068);
    func_020b4020(arg0 + 0x34, arg1);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228d10));
}
