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
void func_020b7b9c(...);
void func_020ad640(...);
void func_020af480(...);
extern M2C_UNK data_ov100_02228ce0;

void func_ov100_02226c58(s32 arg0) {
    if (func_020aa570(arg0 + 0x58) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x58)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x824) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x824) + 1));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x824) >= 2) {
        func_020b7b9c(arg0 + 0x50, 0);
        func_020ad640(arg0 + 0x50, 0x1F);
        func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228ce0));
    }
}
}
