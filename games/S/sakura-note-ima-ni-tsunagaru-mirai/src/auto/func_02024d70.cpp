/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02024d70 = _ZN13func_02024d70C1ElP3Srcllllll */
/* thunkobj: extern _ZN4BaseC2EPvl = func_01ff85cc */
/* thunkobj: extern _ZN4BaseD2Ev = func_02024128 */
/* thunkobj: extern _ZN12Cls_01ff85fcC1Ev = func_01ff85b8 */
/* thunkobj: extern _ZN4ItemC1Ev = func_02027400 */
/* thunkobj: extern _ZN4ItemD1Ev = func_02027410 */
/* thunkobj: extern _ZN4ItemnaEm = _ZN12Cls_020242d0naEm */
/* thunkobj: extern _ZN4ItemdaEPv = _ZN12Cls_020242d0daEPv */
/* thunkobj: extern _ZN6ScreennwEm = func_020241a0 */
/* thunkobj: extern _ZN6ScreendlEPv = _ZN12Mem_02024218dlEPv */
/* thunkobj: vtable _ZTV13func_02024d70 = data_02093398 */
#include "m2c.h"

struct Src {
    s32 id;
    u8 unk_04[0x18];
};

struct Item {
    s32 unk_00;
    s32 unk_04;
    Item();
    ~Item();
    static void *operator new[](unsigned long size);
    static void operator delete[](void *p);
};

struct Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct ColorSet {
    Color color[4];
    ColorSet() {
        Color *p = color;
        for (u32 n = 4; n != 0; n--) {
            p->r = 0;
            p->g = 0;
            p->b = 0;
            p->a = 0;
            p++;
        }
    }
};

struct func_02024d70;

extern "C" {
void func_02024c48(void *p, void *sub, func_02024d70 *a, func_02024d70 *b);
void func_0202745c(Item *item, Src *src);
void func_020242e4(void *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
s32 func_02025138(s32 size);
extern u8 data_027e009c[];
}

struct Base {
    u8 pad_04[0xc];
    Base(void *heap, s32 size);
    virtual ~Base();
};

struct Cls_020242d0 {
    u8 pad[0x30];
    u8 flag;
    Cls_020242d0();
    ~Cls_020242d0();
};

struct Cls_01ff85fc {
    u8 pad[0x10];
    Cls_01ff85fc();
    ~Cls_01ff85fc();
};

struct Screen {
    u8 pad[0x820];
    Screen(void *sub, func_02024d70 *a, func_02024d70 *b) { func_02024c48(this, sub, a, b); }
    static void *operator new(unsigned long size);
    static void operator delete(void *p);
};

struct func_02024d70 : Base {
    Src *src;
    s32 count;
    Item *items;
    Cls_020242d0 m1C;
    s32 buf;
    s32 bufSize;
    s32 unk_58;
    s32 unk_5C;
    Cls_01ff85fc m60;
    Screen *screen;
    s32 unk_74;
    ColorSet colors;
    func_02024d70(s32 heapSize, Src *src, s32 size, s32 a, s32 b, s32 c, s32 d, s32 e);
    virtual ~func_02024d70();
};

func_02024d70::func_02024d70(s32 heapSize, Src *src_, s32 size, s32 a, s32 b, s32 c, s32 d, s32 e)
    : Base(data_027e009c, heapSize) {
    screen = new Screen(&m60, this, this);
    unk_58 = 0;
    unk_5C = 0;
    src = src_;
    count = 0;
    unk_74 = 0;
    items = 0;
    if (src_ != 0) {
        while (src_->id != -1) {
            count++;
            src_++;
        }
        Item *item = new Item[count];
        items = item;
        if (item != 0) {
            Src *s = src;
            for (s32 i = 0; i < count; i++, item++, s++) {
                func_0202745c(item, s);
            }
        }
    }
    func_020242e4(&m1C, a, b, c, d, e, 4);
    m1C.flag = 0;
    if (size > 0) {
        buf = func_02025138(size);
        bufSize = size;
    } else {
        buf = 0;
        bufSize = 0;
    }
}
