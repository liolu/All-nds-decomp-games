#include "m2c.h"
typedef struct {
    s32 v;
} W;
extern u8 func_ov004_020b9344(s32);
extern void func_ov004_020b87d0(void *, void *);
extern void func_ov004_020b5330(void *, void *, W);
void func_ov004_020b92a0(void *arg0, u8 *arg1) {
    s32 tmp;
    W w;
    if (func_ov004_020b9344(*(s32 *) (arg1 + 0x1C)) != 0) {
        w.v = 0x394BB8;
        func_ov004_020b87d0(&tmp, arg1);
        func_ov004_020b5330(arg0, &tmp, w);
        return;
    }
    func_ov004_020b87d0(arg0, arg1);
}
