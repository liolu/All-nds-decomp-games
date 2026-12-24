/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a841c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022265a0;

void func_ov053_02224d1c(void *arg0) {
    func_020a841c((s32) &data_021ec7a8);
    M2C_FIELD(arg0, s8 *, 0xDD) = 1;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov053_022265a0));
}
