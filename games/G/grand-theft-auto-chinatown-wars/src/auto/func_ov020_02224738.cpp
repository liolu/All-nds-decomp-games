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
void func_020af454(...);
s32 func_020aa570(...);
void func_020af480(...);
extern M2C_UNK data_ov020_02227840;

void func_ov020_02224738(s8 *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x20) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x20) = (u8) (arg1);
        if (arg1 != 0) {
            func_020af454((s32) arg0);
            if (func_020aa570((s32) (arg0 + 0x38)) != 0) {
                ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
            }
        } else {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov020_02227840));
        }
    }
}
}
