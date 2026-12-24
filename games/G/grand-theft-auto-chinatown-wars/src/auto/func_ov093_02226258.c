/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov093_02226284();
void func_020a3b24();
s32 func_020a1988();
void func_020a239c();
void func_020af480();
extern M2C_UNK data_ov093_0222a3a8;

void func_ov093_02226258(s32 arg0) {
    func_ov093_02226284(arg0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a3a8));
}
