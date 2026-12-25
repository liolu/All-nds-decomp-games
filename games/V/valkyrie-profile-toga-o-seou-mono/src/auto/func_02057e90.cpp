/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v();
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void v(s32);
};
struct VC4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v(s32);
};
extern "C" {
typedef struct {
    s32 w[3];
} Copy12;

s32 func_0204e330(...);
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_0209fbb4;
extern M2C_UNK data_020a03f8;
extern M2C_UNK data_020a042c;
extern M2C_UNK data_020a043c;
extern M2C_UNK data_020a0470;
extern M2C_UNK data_020a0988;
extern M2C_UNK data_020a09bc;

s8 *func_02057e90(s8 *arg0, s8 *arg1) {
    s32 sp0[3];
    s8 *var_r4;

    *(Copy12 *) sp0 = *(Copy12 *) arg1;
    var_r4          = (s8 *) (M2C_FIELD(arg0, s8 **, 0x20));
loop_1:
    if (var_r4 != (arg0 + 0x18)) {
        if (((VC4 *) (var_r4))->v((s32) (sp0)) != 1) {
            var_r4 = (s8 *) (M2C_FIELD(var_r4, s8 **, 8));
            goto loop_1;
        }
    } else {
        var_r4 = (s8 *) (NULL);
    }
    if (var_r4 == 0) {
        var_r4 = (s8 *) ((s8 *) func_0204e330(0x40));
        if (var_r4 != 0) {
            M2C_FIELD(var_r4, M2C_UNK **, 0)   = (M2C_UNK *) (&data_0209f7fc);
            M2C_FIELD(var_r4, s32 *, 4)        = (s32) (0);
            M2C_FIELD(var_r4, s32 *, 8)        = (s32) (0);
            M2C_FIELD(var_r4, M2C_UNK **, 0xC) = (M2C_UNK *) (&data_0209fbb4);
            M2C_FIELD(var_r4, s32 *, 0x10)     = (s32) (0);
            M2C_FIELD(var_r4, M2C_UNK **, 0)   = (M2C_UNK *) (&data_020a043c);
            M2C_FIELD(var_r4, M2C_UNK **, 0xC) = (M2C_UNK *) (&data_020a0470);
            M2C_FIELD(var_r4, s32 *, 0x14)     = (s32) (0);
            M2C_FIELD(var_r4, M2C_UNK **, 0)   = (M2C_UNK *) (&data_020a03f8);
            M2C_FIELD(var_r4, M2C_UNK **, 0xC) = (M2C_UNK *) (&data_020a042c);
            M2C_FIELD(var_r4, M2C_UNK **, 0)   = (M2C_UNK *) (&data_020a0988);
            M2C_FIELD(var_r4, M2C_UNK **, 0xC) = (M2C_UNK *) (&data_020a09bc);
            M2C_FIELD(var_r4, s8 *, 0x3F)      = (s8) (-1);
        }
        if (var_r4 == 0) {
            return (s8 *) (NULL);
        }
        ((VC3 *) (var_r4))->v((s32) (arg1));
        if (((VC2 *) (var_r4))->v() == 0) {
            if (var_r4 != 0) {
                ((VC1 *) (var_r4))->v();
            }
            return (s8 *) (NULL);
        }
        ((VC0 *) ((s8 *) (arg0) + 0x14))->v((s32) (var_r4));
    }
    M2C_FIELD(var_r4, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(var_r4, s32 *, 0x10) + 1));
    return (s8 *) (var_r4);
}
}
