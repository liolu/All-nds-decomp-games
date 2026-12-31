/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 b[0xB0]; } Entry;
typedef struct { u8 b[0x18]; } Item;
typedef struct { u8 pad0[0x2F0]; Item *items; u32 count; } Obj;
s32 func_0207ef8c(Obj *);
void *func_0202d42c(s32, u32 *);
void func_02075e78(Obj *, Entry *);
extern Entry data_020a55ac[];
void func_0207efd4(Obj *self) {
    s32 idx;
    u32 size;
    idx = func_0207ef8c(self);
    if (self->items == 0) {
        self->items = func_0202d42c(0x9B0, &size);
        self->count = size / sizeof(Item);
    }
    func_02075e78(self, &data_020a55ac[idx]);
}
