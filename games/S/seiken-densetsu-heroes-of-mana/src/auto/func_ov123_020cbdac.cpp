#include "m2c.h"
struct VA {
    virtual void f0(void *);
    virtual void f1(void *);
    virtual void f2(void *);
    virtual void f3(void *);
    virtual void f4(void *);
    virtual void f5(void *);
};
typedef struct {
    void *a;
    s32 b;
    s32 c;
} S;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} O;
extern "C" {
extern u8 data_ov123_020da108[];
void func_ov123_020caab4(O *, S *);
void func_02031ac0(s32);
s32 func_ov123_020cbdac(u8 *obj0);
}
s32 func_ov123_020cbdac(u8 *obj0) {
    O o;
    S s;
    s32 c = *(s32 *) (obj0 + 0x1b44);
    s32 b = *(s32 *) (obj0 + 0x1b48);
    s.a   = data_ov123_020da108;
    s.b   = b;
    s.c   = c;
    func_ov123_020caab4(&o, &s);
    ((VA *) obj0)->f5(&o);
    func_02031ac0(o.c);
    return 1;
}
