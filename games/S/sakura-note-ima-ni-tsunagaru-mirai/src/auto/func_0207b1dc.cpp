/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Obj47 {
public:
    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void v3(void);
    virtual void v4(void);
    virtual void v5(void);
    virtual void v6(void);
    virtual void v7(void);
    virtual void v8(void);
    virtual void v9(void);
    virtual s32 v10(s32 a);
    virtual s32 v11(s32 a);
};

extern "C" {
s32 func_02073cd4(void *arg0);

s32 func_0207b1dc(void *arg0) {
    Obj47 *self;
    s32 var_r5;
    s32 var_r6;
    s32 temp_r1;

    self = (Obj47 *) arg0;
    var_r5 = func_02073cd4(arg0);
    temp_r1 = *(s32 *) ((u8 *) arg0 + 0x4E4);
    if (temp_r1 <= var_r5) {
        var_r5 = temp_r1;
    }
    var_r6 = self->v10(var_r5) - 1;
    temp_r1 = *(s32 *) ((u8 *) arg0 + 0x4E8);
    if (temp_r1 <= var_r6) {
        var_r6 = temp_r1;
    }
    *(s32 *) ((u8 *) arg0 + 0x68) = var_r6 + self->v11(var_r5);
    *(s32 *) ((u8 *) arg0 + 0x70) = 0;
    return *(s32 *) ((u8 *) arg0 + 0x68);
}
}
