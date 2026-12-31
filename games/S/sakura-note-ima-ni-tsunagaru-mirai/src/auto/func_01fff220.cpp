/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01fff220 = func_01fff220 */
#include "m2c.h"
typedef struct {
    u8 pad_000[4];
    u8 view[0x8C - 4];
    char name[0x24];
    s32 unk_B0;
    u32 count;
    s32 args[24];
    u32 flags;
    s32 id;
    u8 pad_120[4];
    s32 state;
    s32 next;
} Script;
extern "C" void func_0202a814(void *, const char *, s32, s32);
struct Cls_0202a894 {
    u8 pad[0xE0];
    Cls_0202a894(const char *name, s32 kind, u16 count) { func_0202a814(this, name, kind, count); }
    ~Cls_0202a894();
};
struct Clock {
    u8 pad[0x48];
    s32 frame;
};
extern "C" {
extern Clock data_021c06c8;
void func_0202aca8(void *, s32, s32);
void func_0202aae8(void *, s32, s32);
void func_01ff8de0(void *, s32);
void func_01ff8c24(void *, void *);
s32 func_01ff8fd0(void *);
s32 func_01fff1e0(Script *);

void func_01fff220(Script *self) {
    Cls_0202a894 call(self->name, 2, self->count);
    s32 frame;
    u32 i;
    for (i = 0; i < self->count; i++) {
        func_0202aca8(&call, i, 2);
        func_0202aae8(&call, i, self->args[i]);
    }
    func_01ff8de0(self->view, self->unk_B0);
    for (;;) {
        func_01ff8c24(self->view, &call);
        for (;;) {
            if (func_01ff8fd0(self->view) == 0) {
                break;
            }
            if (self->state == 2) {
                break;
            }
            if (frame != data_021c06c8.frame) {
                if (func_01fff1e0(self) != 0) {
                    break;
                }
            }
            frame = data_021c06c8.frame;
        }
        if (self->state != 2) {
            break;
        }
        self->state = 3;
    }
}
}
