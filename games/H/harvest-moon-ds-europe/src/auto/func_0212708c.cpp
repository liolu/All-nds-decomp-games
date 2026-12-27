#include "m2c.h"
extern "C" {
extern void func_020bde78(void *);
extern void func_020bdec4(void *, void *);
extern void func_020bdf00(void *);
extern void func_020bdfa4(void *, s32, s32);
extern void func_020bdfb8(void *, s32, s32);
extern s32 func_020bf27c(s32);
extern void func_020bf294(s32);
extern void func_020bf574(s32, s32, s32, s32);
extern s32 func_02124cd8(void *, s32);
extern s32 func_02125330(void *, s32);
extern void func_0212696c(void *, s32);
extern void func_02126998(void *, s32, s32);
extern void func_02126a18(void *, s32);
struct P {
    s32 a, b;
};
extern const P data_021580c8[];
extern u32 data_02174a7c;
extern u32 data_022bcb74;
extern u32 data_022bcb88;
extern u32 data_022bd5dc;
extern u32 data_022bd5f4;
}
struct F {
    void *vt;
    s32 unk_04[18];
    F() {
        vt = &data_02174a7c;
        func_020bde78(this);
    }
    ~F() {
        vt = &data_02174a7c;
        func_020bdf00(this);
    }
};
extern "C" void func_0212708c(s32 id, u8 *self, s32 flag) {
    func_0212696c(self, func_02125330(&data_022bcb88, id));
    self[0xD] = 1;
    s32 r     = flag ? func_02124cd8(&data_022bd5dc, 0x18) : func_02124cd8(&data_022bd5f4, 0x18);
    func_02126a18(self, r);
    func_02126998(self, 0, 0);
    self[0xC] = 0xC;
    s32 sz    = data_021580c8[id].b;
    s32 buf   = func_020bf27c(sz);
    F f;
    func_020bdec4(&f, &data_022bcb74);
    func_020bdfb8(&f, data_021580c8[id].a, 0);
    func_020bdfa4(&f, sz, buf);
    func_020bf574(buf, 0x180, sz, flag);
    func_020bf294(buf);
}
