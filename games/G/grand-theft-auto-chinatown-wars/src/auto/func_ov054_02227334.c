/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov054_02228d78;

void func_ov054_02227334(void *arg0, s8 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x48) = arg1;
    func_02016cbc((s32) (arg0 + 0x40), arg2);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov054_02228d78));
}
