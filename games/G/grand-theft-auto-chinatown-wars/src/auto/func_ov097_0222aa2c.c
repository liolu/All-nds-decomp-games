/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov097_0222c78c();
s32 func_020a74d8();
void func_020ad6bc();
void func_ov097_0222c798();
void func_ov097_0222aa68();
void func_020af480();
extern M2C_UNK data_ov097_02230560;

void func_ov097_0222aa2c(s32 arg0) {
    func_ov097_0222c78c();
    if (func_020a74d8(arg0 + 0x24C4) != 0) {
        func_020ad6bc(arg0 + 0x24C4);
    }
    func_ov097_0222c798(arg0);
    func_ov097_0222aa68(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov097_02230560));
}
