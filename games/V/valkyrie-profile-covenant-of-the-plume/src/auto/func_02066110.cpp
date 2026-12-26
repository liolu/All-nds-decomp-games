/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32);
};
extern "C" {
s32 func_0204e330(...);
void func_02057928(...);
void func_020579b8(...);
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_020a1288;
extern M2C_UNK data_020a1298;

struct Listener {
    void *vt;
    Listener *prev;
    Listener *next;
};
struct ObjBase {
    u8 pad[0x28];
};
struct Obj : public ObjBase, public Listener {
    u8 pad34[0x28];
    u8 f5c;
    u8 pad5d[0xb];
    u16 f68;
    u16 f6a;
    u8 f6c;
    u8 f6d;
};
static inline Obj *Find(Listener *head, s32 a, s32 b, s32 c, s32 d) {
    Obj *p = static_cast<Obj *>(head);
    for (;;) {
        Obj *n = static_cast<Obj *>(p->next);
        if (static_cast<Listener *>(n) == head) {
            break;
        }
        if (n->f5c == a && n->f68 == b && n->f6c == c && n->f6d == d) {
            return n;
        }
        p = n;
    }
    return 0;
}
s32 func_02066110(s8 *arg0, s8 arg1, s16 arg2, s8 arg3, s32 arg4, u8 arg5, s8 *arg6) {
    s32 temp_r0;
    s32 var_r1_2;
    s8 *var_r0;
    s8 *var_r1;

    if (arg4 == 0) {
        arg4 += 1;
    }
    var_r0 = (s8 *) Find((Listener *) (arg0 + 0x1C), arg1, arg2, arg3, arg4);
    if (var_r0 != 0) {
        return (s32) ((s32) var_r0);
    }
    temp_r0 = (s32) (func_0204e330(0x70));
    if (temp_r0 != 0) {
        func_02057928(temp_r0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x28) = (M2C_UNK *) (&data_0209f7fc);
        M2C_FIELD(temp_r0, s32 *, 0x2C)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x30)      = (s32) (0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = (M2C_UNK *) (&data_020a1288);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x28) = (M2C_UNK *) (&data_020a1298);
        M2C_FIELD(temp_r0, s8 **, 0x60)      = (s8 *) (NULL);
        M2C_FIELD(temp_r0, s32 *, 0x64)      = (s32) (0);
        M2C_FIELD(temp_r0, s16 *, 0x68)      = (s16) (0);
        M2C_FIELD(temp_r0, s16 *, 0x6A)      = (s16) (0);
        M2C_FIELD(temp_r0, s8 *, 0x6C)       = (s8) (0);
        M2C_FIELD(temp_r0, s8 *, 0x6D)       = (s8) (0);
        M2C_FIELD(temp_r0, s8 *, 0x6E)       = (s8) (0);
    }
    func_020579b8(temp_r0 + 0x34);
    M2C_FIELD(temp_r0, s8 *, 0x5E) = (s8) (0);
    M2C_FIELD(temp_r0, s8 *, 0x5C) = (s8) (arg1);
    M2C_FIELD(temp_r0, u8 *, 0x5D) = (u8) (arg5);
    if (arg6 != 0) {
        M2C_FIELD(temp_r0, s32 *, 0x50) = (s32) ((s32) M2C_FIELD(arg6, s32 *, 0));
        M2C_FIELD(temp_r0, s32 *, 0x54) = (s32) ((s32) M2C_FIELD(arg6, s32 *, 4));
        M2C_FIELD(temp_r0, s32 *, 0x58) = (s32) ((s32) M2C_FIELD(arg6, s32 *, 8));
    }
    M2C_FIELD(temp_r0, s16 *, 0x68) = (s16) (arg2);
    M2C_FIELD(temp_r0, s8 *, 0x6C)  = (s8) (arg3);
    M2C_FIELD(temp_r0, s8 *, 0x6D)  = (s8) ((s8) arg4);
    M2C_FIELD(temp_r0, s8 *, 0x6E)  = (s8) (1);
    M2C_FIELD(temp_r0, s16 *, 0x6A) = (s16) (0);
    M2C_FIELD(temp_r0, s32 *, 0x64) = (s32) (0);
    var_r1_2                        = (s32) (temp_r0);
    if (temp_r0 != 0) {
        var_r1_2 = (s32) (temp_r0 + 0x28);
    }
    ((VC0 *) ((s8 *) (arg0) + 0x18))->v((s32) (var_r1_2));
    M2C_FIELD(temp_r0, s8 **, 0x60) = (s8 *) (arg0);
    return (s32) (temp_r0);
}
}
