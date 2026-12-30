#include "m2c.h"

typedef struct {
    s32 count;
    s32 ofs[1];
} Table;

typedef struct {
    s8 unk_00[0x18];
    s32 ofs;
} Pack;

typedef struct {
    s32 unk_00[3];
    s32 ids[8];
    void *unk_2C;
    void *unk_30;
    void *unk_34;
    Pack *unk_38;
    void *unk_3C;
    Table *unk_40;
    s32 *unk_44;
    void *unk_48;
    void *unk_4C;
    void *unk_50;
} Obj;

void func_0201a5dc(Obj *self, s32 id, void *data) {
    if (self->ids[0] == id) {
        self->unk_2C = data;
        return;
    }
    if (self->ids[1] == id) {
        self->unk_30 = data;
        return;
    }
    if (self->ids[2] == id) {
        self->unk_34 = data;
        return;
    }
    if (self->ids[3] == id) {
        self->unk_38 = data;
        self->unk_3C = (u8 *) data + ((Pack *) data)->ofs;
        return;
    }
    if (self->ids[4] == id) {
        s32 count;
        s32 base;
        s32 i;

        self->unk_40 = data;
        count        = ((Table *) data)->count;
        self->unk_44 = ((Table *) data)->ofs;
        base         = (s32) & ((Table *) data)->ofs[count];
        for (i = 0; i < count; i++) {
            self->unk_44[i] += base;
        }
        return;
    }
    if (self->ids[5] == id) {
        self->unk_48 = data;
        return;
    }
    if (self->ids[6] == id) {
        self->unk_4C = data;
        return;
    }
    if (self->ids[7] == id) {
        self->unk_50 = data;
    }
}
