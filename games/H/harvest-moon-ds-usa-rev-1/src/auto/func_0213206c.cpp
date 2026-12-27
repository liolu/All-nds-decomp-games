#include "m2c.h"
extern "C" {
extern void func_020c8d54(void *);
extern void func_020c8da0(void *, void *);
extern void func_020c8ddc(void *);
extern void func_020c8e80(void *, s32, s32);
extern void func_020c8e94(void *, s32, s32);
extern s32 func_020ca158(s32);
extern void func_020ca170(s32);
extern void func_020ca450(s32, s32, s32, s32);
extern s32 func_0212fcb8(void *, s32);
extern s32 func_02130310(void *, s32);
extern void func_0213194c(void *, s32);
extern void func_02131978(void *, s32, s32);
extern void func_021319f8(void *, s32);
struct P {
    s32 a, b;
};
extern const P data_02162ba0[];
extern u32 data_0217f4ac;
extern u32 data_022c7774;
extern u32 data_022c7788;
extern u32 data_022c81dc;
extern u32 data_022c81f4;
}
struct F {
    void *vt;
    s32 unk_04[18];
    F() {
        vt = &data_0217f4ac;
        func_020c8d54(this);
    }
    ~F() {
        vt = &data_0217f4ac;
        func_020c8ddc(this);
    }
};
extern "C" void func_0213206c(s32 id, u8 *self, s32 flag) {
    func_0213194c(self, func_02130310(&data_022c7788, id));
    self[0xD] = 1;
    s32 r     = flag ? func_0212fcb8(&data_022c81dc, 0x18) : func_0212fcb8(&data_022c81f4, 0x18);
    func_021319f8(self, r);
    func_02131978(self, 0, 0);
    self[0xC] = 0xC;
    s32 sz    = data_02162ba0[id].b;
    s32 buf   = func_020ca158(sz);
    F f;
    func_020c8da0(&f, &data_022c7774);
    func_020c8e94(&f, data_02162ba0[id].a, 0);
    func_020c8e80(&f, sz, buf);
    func_020ca450(buf, 0x180, sz, flag);
    func_020ca170(buf);
}
