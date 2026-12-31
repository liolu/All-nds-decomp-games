/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 f_00 : 7;
    u32 fixed : 1;
    u32 f_08 : 15;
    u32 short_ : 1;
    u32 long_ : 1;
    u32 counted : 1;
} Flags;

typedef struct {
    u8 pad_00[0x1C];
    s16 *list;
    u8 pad_20[0xC];
    Flags flags;
} Obj;

s32 func_0203716c(Obj *self, s16 *list);

s32 func_02039d44(Obj *self) {
    if (self->flags.counted) {
        s32 n = func_0203716c(self, self->list);
        if (self->flags.short_) {
            return n + 0x78;
        }
        switch (self->flags.long_) {
        default:
            return n * 8 + 0x78;
        case 0:
            return n * 3 + 0x78;
        }
    }
    if (self->flags.fixed) {
        if (self->flags.short_) {
            return 0x78;
        }
        return self->flags.long_ ? 0x168 : 0xF0;
    }
    if (self->flags.short_) {
        return 0x78;
    }
    return self->flags.long_ ? 0x168 : 0xC8;
}
