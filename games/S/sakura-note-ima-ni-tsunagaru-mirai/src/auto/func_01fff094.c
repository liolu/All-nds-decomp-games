/* compiler: 2.0/sp2p2 -thumb */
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
extern u8 data_021c0654[];
extern u8 data_021c0648[];
extern const char data_02096298[];
extern const char data_020962a4[];
void *func_0202f7d8(void *, s32);
s32 func_020465d4(void *, s32);
s32 func_02005e00(const char *, const char *);
void func_01ffebd8(void *);
s32 func_01fff168(Script *);

s32 func_01fff094(Script *self) {
    void *thread = func_0202f7d8(data_021c0654, self->id);
    s32 next = self->next;
    s32 again;
    if (next != 3 || (func_02005e00(self->name, data_02096298) != 0 && func_02005e00(self->name, data_020962a4) != 0)) {
        self->state = next != 3 ? self->next : func_020465d4(data_021c0648, self->id);
        self->next = 3;
        switch (self->state) {
        case 0:
            again = 1;
            do {
                func_01ffebd8(thread);
                self->state = func_020465d4(data_021c0648, self->id);
                switch (self->state) {
                case 1:
                    again = 0;
                    self->state = 3;
                    break;
                case 2:
                    return 1;
                }
                if (func_01fff168(self) != 0) {
                    self->state = 3;
                    break;
                }
            } while (again);
            break;
        case 2:
            return 1;
        default:
            self->state = 3;
            break;
        }
    }
    return 0;
}
