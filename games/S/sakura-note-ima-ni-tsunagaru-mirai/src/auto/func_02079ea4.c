/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { u8 pad[0xB0]; } Entry;
typedef struct {
    u8 pad0[0x2F0];
    void *res;
    u32 count;
    u8 pad1[0x488 - 0x2F8];
    u64 flags[3];
} Obj;

void *func_0202d42c(s32, u32 *);
void func_02075e78(Obj *, Entry *);
s32 func_02077bb8(s32, s32, s32);
extern Entry data_020a4dd0[];

void func_02079ea4(Obj *self, s32 kind) {
    u32 size;
    s32 id;
    s32 i;

    if (self->res == 0) {
        switch (kind) {
        case 1:
            id = 0x9BA;
            break;
        case 2:
            id = 0x9BB;
            break;
        case 3:
            id = 0x9BC;
            break;
        default:
            id = 0x9B9;
            break;
        }
        self->res = func_0202d42c(id, &size);
        self->count = size / 24;
    }
    func_02075e78(self, &data_020a4dd0[kind]);
    self->flags[0] = 0;
    self->flags[1] = 0;
    self->flags[2] = 0;
    for (i = 0; i < 0x40; i++) {
        self->flags[0] |= func_02077bb8(kind, i, 1) == 1 ? 1 << i : 0;
        self->flags[1] |= func_02077bb8(kind, i, 0) == 1 ? 1 << i : 0;
        self->flags[2] |= func_02077bb8(kind, i, 2) == 1 ? 1 << i : 0;
    }
}
