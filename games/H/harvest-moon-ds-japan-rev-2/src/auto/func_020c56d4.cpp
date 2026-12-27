#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u32 v4(s32);
    virtual void d5();
    virtual s32 v6(s32);
};
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
extern "C" {
void func_020c19cc(Strm *);
void func_020c193c(Strm *, void *);
void func_020c18e8(Strm *);
void func_020c1854(Strm *, u32, void *);
void func_020c182c(Strm *, s32, s32);
void func_02142d54(void *, u32);
extern u8 data_0217dfdc[];
void func_020c56d4(VB *arg0, s32 arg1, u32 arg2, void *arg3) {
    Strm s;
    u32 n;
    s.vt = data_0217dfdc;
    func_020c19cc(&s);
    func_020c193c(&s, (s8 *) arg0 + 4);
    func_020c182c(&s, arg0->v6(arg1), 0);
    n = arg0->v4(arg1);
    if (arg2 <= n) {
        n = arg2;
    }
    func_020c1854(&s, n, arg3);
    func_02142d54(arg3, n);
    s.vt = data_0217dfdc;
    func_020c18e8(&s);
}
}
