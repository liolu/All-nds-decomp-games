/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct File { s32 w[8]; File(); ~File(); };

extern "C" {
s32 func_0202d624(s32);
void func_02005cb8(void *, const char *);
s32 func_0202f6e4(void *, void *, void *, s32);
void func_01ffebd8(void *);
void func_02040e28(void);
extern u8 data_021c0648[];
extern u8 data_021c0654[];
}

typedef struct {
    u8 pad[0x8C];
    u8 name[0x20];
    u16 unk_AC;
    s32 unk_B0;
    s32 count;
    s32 args[0x18];
    s32 unk_118;
    s32 thread;
    s32 unk_120;
    s32 unk_124;
    s32 unk_128;
} Obj;

extern "C" void func_020413e4(Obj *self, s32 id, const char *path, s32 a, s32 b, s32 c, s32 d, s32 flags) {
    File file;

    self->unk_AC = id;
    self->unk_B0 = func_0202d624(self->unk_AC);
    func_02005cb8(self->name, path);
    self->count = 4;
    self->args[0] = a;
    self->args[1] = b;
    self->args[2] = c;
    self->args[3] = d;
    self->unk_118 = flags | 6;
    self->unk_124 = 3;
    self->unk_128 = 3;
    self->unk_120 = 0;
    self->thread = func_0202f6e4(data_021c0654, (void *) func_02040e28, self, 0x10);
    if ((self->unk_118 & 1) && *(void **) (data_021c0648 + 0x84) != 0) {
        func_01ffebd8(*(void **) (data_021c0648 + 0x84));
    }
}
