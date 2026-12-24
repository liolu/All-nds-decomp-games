/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b8bfc();
void func_020b8c48();
void func_020a723c();
void func_020b7d30();
void func_020af480();
extern M2C_UNK data_ov066_022278d0;

void func_ov066_02224dcc(void *arg0) {
    func_020b8bfc(arg0 + 0x1C, 0x96);
    func_020b8c48(arg0 + 0x1C, 2);
    func_020a723c(arg0 + 0x1C, 0);
    func_020b7d30(arg0 + 0x1C, 0x20);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov066_022278d0));
}
