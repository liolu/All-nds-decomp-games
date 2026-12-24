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
void func_ov012_02222dcc(...);
void func_020af480(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_02224440;

void func_ov012_02222d7c(s8 *arg0) {
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    func_020a80cc((s32) &data_021ec7a8, 1);
    if (M2C_FIELD(arg0, u8 *, 0xB4) == 0) {
        func_ov012_02222dcc((s32) (arg0 + 0x78));
        M2C_FIELD(arg0, u8 *, 0xB4) = (u8) (1U);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov012_02224440));
}
}
