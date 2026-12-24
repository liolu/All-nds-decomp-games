/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov072_0222283c();
void func_020af480();
extern M2C_UNK data_ov072_02224808;

void func_ov072_02222e74(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    func_ov072_0222283c((s32) arg0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov072_02224808));
}
