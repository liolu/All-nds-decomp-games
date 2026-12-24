/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual s32 v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
struct VC4 {
    virtual void v();
};
struct VC5 {
    virtual void v();
};
struct VC6 {
    virtual void v();
};
struct VC7 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_ov073_02225068(...);
s32 func_ov073_02225070(...);
s32 func_ov073_0222cfcc(s32 arg0) {
    s32 var_r0;

    if (func_020a74d8(arg0 + 0x50) != 0) {
        ((VC7 *) (((s8 *) arg0 + 0x50)))->v();
    }
    if (func_020a74d8(func_ov073_02225068(arg0 + 0x60, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov073_02225068(arg0 + 0x60, 0);
            ((VC6 *) (obj))->v();
        }
    }
    if (func_020a74d8(func_ov073_02225068(arg0 + 0x60, 1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov073_02225068(arg0 + 0x60, 1);
            ((VC5 *) (obj))->v();
        }
    }
    if (func_020a74d8(func_ov073_02225068(arg0 + 0x88, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov073_02225068(arg0 + 0x88, 0);
            ((VC4 *) (obj))->v();
        }
    }
    if (func_020a74d8(func_ov073_02225068(arg0 + 0x88, 1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov073_02225068(arg0 + 0x88, 1);
            ((VC3 *) (obj))->v();
        }
    }
    if (func_020a74d8(func_ov073_02225070(arg0 + 0x70, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov073_02225070(arg0 + 0x70, 0);
            ((VC2 *) (obj))->v();
        }
    }
    if (func_020a74d8(func_ov073_02225070(arg0 + 0x70, 1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov073_02225070(arg0 + 0x70, 1);
            ((VC1 *) (obj))->v();
        }
    }
    var_r0 = (s32) (func_020a74d8(func_ov073_02225070(arg0 + 0x70, 2)));
    if (var_r0 != 0) {
        {
            s32 *obj = (s32 *) func_ov073_02225070(arg0 + 0x70, 2);
            var_r0   = (s32) (((VC0 *) (obj))->v());
        }
    }
    return (s32) (var_r0);
}
}
