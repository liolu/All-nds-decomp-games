/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_020af480();
extern M2C_UNK data_ov064_02226290;

void func_ov064_022248a0(void *arg0, s32 arg1) {
    func_020b785c(arg0 + 0x1C, arg1);
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov064_02226290));
}
