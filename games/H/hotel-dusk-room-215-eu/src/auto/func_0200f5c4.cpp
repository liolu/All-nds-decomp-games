#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s32 value;
            s16 half;
        } u;
    } h;
    void *object;
};

struct VarSource {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual Var get(s32 id);
};

extern "C" {
typedef struct {
    u16 left;
    u16 top;
    u16 right;
    u16 bottom;
} Rect;

typedef struct {
    u8 unk_00[0x16];
    s16 index;
    u8 unk_18[8];
    u8 info[0x2C];
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
} Self;

void *func_0205bf58(void *, s16);
void func_0209c828(void *, s32);
void func_0209ccc4(void *, Rect *);
void func_0209ccc8(void *, s32);
void func_020cfff8(void *, void *, s32);
extern u8 data_02100ddc[];
extern u8 data_02105004[];

s32 func_0200f5c4(Self *self, VarSource *source) {
    Var var;
    Rect rect;

    if (source != 0) {
        var = source->get(0x25);
        if (var.h.type == 1) {
            self->index = var.h.u.half;
        }
    } else {
        return 0;
    }
    func_020cfff8(self->info, func_0205bf58(data_02105004, self->index), 0x28);
    self->unk_4C = 0;
    self->unk_50 = 0;
    self->unk_54 = 0;
    rect.left    = 8;
    rect.top     = 8;
    rect.right   = 0xF7;
    rect.bottom  = 0xB7;
    func_0209c828(data_02100ddc, 1);
    func_0209ccc4(data_02100ddc, &rect);
    func_0209ccc8(data_02100ddc, 3);
    return 1;
}
}
