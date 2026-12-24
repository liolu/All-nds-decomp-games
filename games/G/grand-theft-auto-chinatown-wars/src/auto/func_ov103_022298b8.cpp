/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570(...);
void func_020a80cc(...);
void func_020ad988(...);
void func_01fff558(...);
void func_020ae988(...);
void func_02002a58(...);
void func_020abb44(...);
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222e340;

void func_ov103_022298b8(s8 *arg0) {
    s32 sp4[2];

    if (func_020aa570(arg0 + 0x248) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x248)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov103_0222e340));
    func_020ae988(&data_021ec67c, sp4);
    func_02002a58(sp4);
    func_020abb44(&data_021ebfe3, 1);
}
}
