/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af7f4(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02231280;

void func_ov073_022258c0(s8 *arg0) {
    func_020af7f4((s32) arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x46);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02231280));
}
}
