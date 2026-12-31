/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_020410d4 = _ZN12Cls_020410d4C1EPKcllmz */
#include "m2c.h"

extern "C" {
void func_02024d70(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0200dc40(void *);
void func_02005cb8(void *, const char *);
s32 func_0202f6e4(void *, void *, void *, s32);
void func_01ffebd8(void *, void *);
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

struct Cls_020410d4 {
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
    Cls_020410d4(const char *path, s32 arg2, s32 arg3, u32 num, ...);
};

Cls_020410d4::Cls_020410d4(const char *path, s32 arg2, s32 arg3, u32 num, ...) : vtable(data_02094eac) {
    s32 *ap;
    u32 i;

    func_0200dc40(data_021c07d4);
    ap = (s32 *) (((u32) &num & ~3) + 4);
    unk_B0 = arg2;
    func_02005cb8(name, path);
    count = num;
    for (i = 0; i < count; i++) {
        args[i] = *(s32 *) ((ap += 1) - 1);
    }
    unk_118 = arg3;
    unk_124 = 3;
    unk_128 = 3;
    unk_120 = 0;
    thread = func_0202f6e4(data_021c0654, (void *) func_02040e28, this, 0x10);
    if (*(void **) (data_021c0648 + 0x84) != 0) {
        func_01ffebd8(*(void **) (data_021c0648 + 0x84), data_021c0648);
    }
    func_0200dcc4(data_021c07d4);
}
