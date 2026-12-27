#include "m2c.h"
class V {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual s32 v22();
};
struct E {
    u8 a : 1;
    u8 type;
    u8 p[2];
    u16 lo : 4;
    u16 val : 7;
    s16 arg;
};
extern "C" {
extern s32 data_021cba20;
void func_020a9648(void *, s32);
void func_020a9754(void *);
}
struct G {
    s32 x;
    s32 obj;
    s32 z;
    G(s32 v) {
        func_020a9648(this, v);
    }
    ~G() {
        func_020a9754(this);
    }
};
extern "C" {
static inline E *get(s32 i) {
    E *t = (E *) (data_021cba20 + 0x6170);
    return t + (i - 0x41);
}
void func_020b1de0(s16 arg0) {
    for (s32 i = 0x41; i < 0x48; i++) {
        E *e = get(i);
        if (e->type == 1 && e->a != 1) {
            e->a   = 1;
            e->arg = arg0;
            G g(arg0);
            e->val = (u16) ((V *) &g.obj)->v22();
            return;
        }
    }
}
}
