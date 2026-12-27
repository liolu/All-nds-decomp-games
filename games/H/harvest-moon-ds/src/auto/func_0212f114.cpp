#include "m2c.h"
extern "C" {
extern void func_020c7724(void *);
extern void func_020c7770(void *, void *);
extern void func_020c77ac(void *);
extern void func_020c7850(void *, s32, s32);
extern void func_020c7864(void *, s32, s32);
extern s32 func_020c8b28(s32);
extern void func_020c8b40(s32);
extern void func_020c8e20(s32, s32, s32, s32);
extern s32 func_0212cd60(void *, s32);
extern s32 func_0212d3b8(void *, s32);
extern void func_0212e9f4(void *, s32);
extern void func_0212ea20(void *, s32, s32);
extern void func_0212eaa0(void *, s32);
struct P {
    s32 a, b;
};
extern const P data_02160318[];
extern u32 data_0217c70c;
extern u32 data_022c49b4;
extern u32 data_022c49c8;
extern u32 data_022c535c;
extern u32 data_022c5374;
}
struct F {
    void *vt;
    s32 unk_04[18];
    F() {
        vt = &data_0217c70c;
        func_020c7724(this);
    }
    ~F() {
        vt = &data_0217c70c;
        func_020c77ac(this);
    }
};
extern "C" void func_0212f114(s32 id, u8 *self, s32 flag) {
    func_0212e9f4(self, func_0212d3b8(&data_022c49c8, id));
    self[0xD] = 1;
    s32 r     = flag ? func_0212cd60(&data_022c535c, 0x18) : func_0212cd60(&data_022c5374, 0x18);
    func_0212eaa0(self, r);
    func_0212ea20(self, 0, 0);
    self[0xC] = 0xC;
    s32 sz    = data_02160318[id].b;
    s32 buf   = func_020c8b28(sz);
    F f;
    func_020c7770(&f, &data_022c49b4);
    func_020c7864(&f, data_02160318[id].a, 0);
    func_020c7850(&f, sz, buf);
    func_020c8e20(buf, 0x180, sz, flag);
    func_020c8b40(buf);
}
