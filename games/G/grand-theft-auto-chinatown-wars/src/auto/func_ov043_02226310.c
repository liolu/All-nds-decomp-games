/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc28();
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov043_02227488;

void func_ov043_02226310(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    func_020abc28((s32) (arg0 + 0x3C), arg2);
    func_02016cbc((s32) (arg0 + 0x48), arg3);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov043_02227488));
}
