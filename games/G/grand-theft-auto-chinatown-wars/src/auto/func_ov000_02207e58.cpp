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
s32 func_020b3d68(...);
void func_020a72ac(...);
void func_020af480(...);
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_02216aac;

void func_ov000_02207e58(s8 *arg0) {
    if (func_020b3d68((s32) &data_021ebff0, M2C_FIELD(arg0, s32 *, 0x4C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    } else {
        func_020a72ac((s32) (arg0 + 0x44), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (-1);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov000_02216aac));
}
}
