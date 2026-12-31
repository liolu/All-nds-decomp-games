/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Sub { u8 pad[0x400]; s32 unk_400; };
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual s32 v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual s32 v25(); u8 pad[0x10]; Sub sub;
};
extern "C" {
void func_02059a4c(...);
void func_02059fc8(...);
void func_0206c5f0(...);
void func_0206c664(...);
s32 func_0206c530(...);
s32 func_02057fa0(...);
void func_02057f78(...);
void func_02057f50(...);
void func_01ffebd8(...);
void func_0206c9dc(Obj *o) {
    
    do {
        if (o->v25() == 0) {
            if (M2C_FIELD(o, s32 *, 0x414) <= 0) func_02059a4c(o);
            func_02059fc8(o);
            func_0206c5f0(o);
            func_0206c664(o);
        } else if (o->v16() != 0) {
            if (M2C_FIELD(o, s32 *, 0x414) <= 0) func_02059a4c(o);
            func_02059fc8(o);
            func_0206c5f0(o);
            func_0206c664(o);
        } else {
            func_02059fc8(o);
            if (func_0206c530(o) != 0) {
                if (M2C_FIELD(o, s32 *, 0x430) != 0) {
                    if (func_02057fa0(M2C_FIELD(o, s32 *, 0x3DC)) != 0) func_02057f78(o);
                    else func_02057f50(o);
                } else func_02057f50(o);
            }
        }
        if (M2C_FIELD(o, s32 *, 0x414) > 0) {
            o->sub.unk_400--;
            func_02057f50(o);
        }
        func_01ffebd8(M2C_FIELD(o, s32 *, 0x378));
    } while (M2C_FIELD(o, s32 *, 0x3E4) != 0);
}
}
