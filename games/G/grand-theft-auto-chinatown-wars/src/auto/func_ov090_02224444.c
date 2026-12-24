/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b785c();
void func_020ad640();
void func_020af480();
extern M2C_UNK data_ov090_02227cd8;

s32 func_ov090_02224444(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    if (func_020a74d8(arg1) == 0) {
        return 0;
    }
    if (func_020a6f30(arg1) == 0) {
        return 0;
    }
    func_020b785c(arg0 + 0xE8, arg1);
    func_020ad640(arg0 + 0xE8, 8);
    M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227cd8));
    return 1;
}
