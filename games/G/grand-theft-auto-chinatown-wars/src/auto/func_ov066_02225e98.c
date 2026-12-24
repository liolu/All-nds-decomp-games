/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov066_0222441c();
void func_ov066_02224e40();
void func_020ad9fc();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov066_02227760;

void func_ov066_02225e98(s32 arg0) {
    func_ov066_02224e40(func_ov066_0222441c(arg0 + 0x30, 0));
    func_020ad9fc((s32) &data_021ec67c, 0x19);
    func_020af480(arg0, *(PAIR8 *) (&data_ov066_02227760));
}
