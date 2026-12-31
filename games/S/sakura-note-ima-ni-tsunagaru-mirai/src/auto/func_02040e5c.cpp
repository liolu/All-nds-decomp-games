/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02040e5c = _ZN13func_02040e5cC1ElPvl */
#include "m2c.h"

struct String { s32 w[4]; String(); String(const char *); String(const String &); ~String(); };

extern "C" {
void func_02024d70(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0200dc40(void *);
String func_0202ac68(void *, s32);
void func_01ffe810(String *, void *, s32);
s32 func_0202abf8(void *, s32);
s32 func_0202f6e4(void *, void *, void *, s32);
void func_01ffebd8(void *);
void func_0202ae80(void *, s32);
void func_0200dcc4(void *);
void func_02040e28(void);
extern u8 data_02094eac[];
extern u8 data_021c0648[];
extern u8 data_021c0654[];
extern u8 data_021c07d4[];
}

struct Cls_02024f44 {
    u8 pad[0x88];
    Cls_02024f44() { func_02024d70(this, 0x100, 0, 0, 0, 0, 0, 0, 0); }
    ~Cls_02024f44();
};

struct func_02040e5c {
    void *vtable;
    Cls_02024f44 list;
    u8 name[0x24];
    s32 unk_B0;
    s32 count;
    s32 args[0x18];
    s32 unk_118;
    s32 thread;
    s32 unk_120;
    s32 unk_124;
    s32 unk_128;
    func_02040e5c(s32 arg1, void *script, s32 arg3);
};

func_02040e5c::func_02040e5c(s32 arg1, void *script, s32 arg3) : vtable(data_02094eac) {
    func_0200dc40(data_021c07d4);
    unk_B0 = arg1;
    func_01ffe810(&func_0202ac68(script, 0), name, -1);
    count = 4;
    args[0] = func_0202abf8(script, 1);
    args[1] = func_0202abf8(script, 2);
    args[2] = func_0202abf8(script, 3);
    args[3] = func_0202abf8(script, 4);
    unk_118 = func_0202abf8(script, 5);
    unk_124 = 3;
    unk_128 = 3;
    unk_120 = 0;
    thread = func_0202f6e4(data_021c0654, (void *) func_02040e28, this, 0x10);
    if (arg3 != 0 && *(void **) (data_021c0648 + 0x84) != 0) {
        func_01ffebd8(*(void **) (data_021c0648 + 0x84));
    }
    func_0202ae80(script, thread);
    func_0200dcc4(data_021c07d4);
}
