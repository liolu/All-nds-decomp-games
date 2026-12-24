/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a841c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov036_02227a70;

void func_ov036_02222e74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020a841c((s32) &data_021ec7a8, arg1, arg2, arg3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov036_02227a70));
}
