/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
static inline u32 Addr(s8 *self, s32 a1) {
    u32 base = *(u8 *) (self + 0x12) != 0 ? 0x06000000 : 0x06200000;
    return base + (*(s32 *) (self + 0xC) + (a1 << 5));
}
static inline u32 Ptr(s8 *self, s32 off) {
    return (*(u8 *) (self + 0x12) != 0 ? 0x06000000 : 0x06200000) + off;
}
extern "C" {
extern void func_0202f4a0(void *, s32, s32, s32, void *);
extern void func_0202faf4(void *, s32, s32, s32, s32);
extern void func_02139098(s32, s32);
extern void func_02139aa4(s32, s32, s32, s32);
u16 func_0202d730(s8 *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 sp4[13];
    s32 t5;
    s32 t7;
    s32 v6;
    s32 t4;
    func_0202f4a0(sp4, a2, a1, ((VC0 *) self)->v7(0), self + 0x1C);
    func_0202faf4(sp4, a3, a4, a5, a6);
    t4      = (u16) sp4[2] - a1;
    s32 q   = ((VC0 *) self)->v7(0);
    s32 len = t4 << 5;
    func_02139098(q, len);
    u32 addr = (*(u8 *) (self + 0x12) != 0 ? 0x06000000 : 0x06200000) + (*(s32 *) (self + 0xC) + (a1 << 5));
    func_02139aa4(3, ((VC0 *) self)->v7(0), addr, len);
    return (u16) t4;
}
}
