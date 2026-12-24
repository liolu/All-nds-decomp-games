/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov074_0222ecd8;

void func_ov074_022289fc(void *arg0, s32 arg1, s32 arg2) {
    func_02016cbc(arg0 + 0x38, arg2);
    func_02016cbc(arg0 + 0x40, arg1);
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222ecd8));
}
