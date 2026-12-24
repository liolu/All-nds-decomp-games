/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
typedef struct {
    u32 _p : 9;
    u32 f : 1;
} BF_u32_9_1;

void func_02033cb0(s8 *arg0, s32 arg1) {
    if (((((BF_u32_9_1 *) ((s8 *) (arg0) + (0x1F0)))->f) == 0) && (arg1 != 0) && (arg0 != 0)) {
        ((VC0 *) (arg0))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x1F0) =
        (s32) ((s32) ((M2C_FIELD(arg0, s32 *, 0x1F0) & 0xFFFFFDFF) | ((u32) (arg1 << 0x1F) >> 0x16)));
}
}
