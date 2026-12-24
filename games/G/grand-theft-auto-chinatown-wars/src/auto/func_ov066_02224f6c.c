/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_020af480();
extern M2C_UNK data_ov066_02227978;
extern M2C_UNK data_ov066_02227980;

void func_ov066_02224f6c(void *arg0, s32 arg1) {
    func_020b785c(arg0 + 0x180, arg1);
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov066_02227980));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov066_02227978));
}
