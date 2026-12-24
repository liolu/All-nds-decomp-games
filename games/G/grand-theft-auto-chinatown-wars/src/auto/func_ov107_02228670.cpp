/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ad9e8(...);
void func_020ad988(...);
void func_ov107_022270dc(...);
void func_ov107_022286c0(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c5d8;

void func_ov107_02228670(s8 *arg0) {
    if (func_020ad9e8(&data_021ec67c) < 2) {
        func_020ad988(&data_021ec67c, 2, 0, 1, 1);
    }
    func_ov107_022270dc(arg0 + 0x7A8);
    func_ov107_022286c0(arg0 + 0x7A8);
    M2C_FIELD(arg0, s32 *, 0x5B0) = (s32) (3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c5d8));
}
}
