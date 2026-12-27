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
void func_020c7640(Strm *);
void func_020c75b0(Strm *, void *);
void func_020c755c(Strm *);
void func_020c74c8(Strm *, u32, void *);
void func_020c74a0(Strm *, s32, s32);
void func_0214c7ec(void *, u32);
extern u8 data_02189a24[];
void func_020cb370(VB *arg0, s32 arg1, u32 arg2, void *arg3) {
    Strm s;
    u32 n;
    s.vt = data_02189a24;
    func_020c7640(&s);
    func_020c75b0(&s, (s8 *) arg0 + 4);
    func_020c74a0(&s, arg0->v6(arg1), 0);
    n = arg0->v4(arg1);
    if (arg2 <= n) {
        n = arg2;
    }
    func_020c74c8(&s, n, arg3);
    func_0214c7ec(arg3, n);
    s.vt = data_02189a24;
    func_020c755c(&s);
}
}
