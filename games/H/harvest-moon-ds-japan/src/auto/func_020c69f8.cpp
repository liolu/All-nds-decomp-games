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
void func_020c2ccc(Strm *);
void func_020c2c3c(Strm *, void *);
void func_020c2be8(Strm *);
void func_020c2b54(Strm *, u32, void *);
void func_020c2b2c(Strm *, s32, s32);
void func_02144c38(void *, u32);
extern u8 data_0217fbdc[];
void func_020c69f8(VB *arg0, s32 arg1, u32 arg2, void *arg3) {
    Strm s;
    u32 n;
    s.vt = data_0217fbdc;
    func_020c2ccc(&s);
    func_020c2c3c(&s, (s8 *) arg0 + 4);
    func_020c2b2c(&s, arg0->v6(arg1), 0);
    n = arg0->v4(arg1);
    if (arg2 <= n) {
        n = arg2;
    }
    func_020c2b54(&s, n, arg3);
    func_02144c38(arg3, n);
    s.vt = data_0217fbdc;
    func_020c2be8(&s);
}
}
