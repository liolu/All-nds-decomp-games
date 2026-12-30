#include "m2c.h"

typedef struct {
    u16 id;
    u16 unk_02;
    u16 unk_04;
    s8 unk_06[0xA];
    u16 unk_10;
    s8 unk_12[2];
} Item;

typedef struct {
    u16 id;
    u16 kind;
    s32 ofs;
    u32 count;
    s32 unk_0C;
} Group;

typedef struct {
    s32 groupOfs;
    u32 count;
    s32 subOfs;
    s32 unk_0C;
    s32 itemOfs;
} File;

typedef struct {
    s8 unk_00[0x4C];
    s32 unk_4C;
} Obj;

File *func_020559f8();
s32 func_020998c8();
s32 func_02029ccc(Obj *, s32, u16, s16, s32);
extern u8 data_021105f8[];

s32 func_02029b2c(Obj *self, s32 arg1, s32 id, s32 id2) {
    File *file;
    u32 n;
    u32 m;
    Group *g;
    u32 i;
    Group *h;
    u32 j;
    s32 ret = 0;
    u32 l;
    Item *it;
    u32 k;

    file = func_020559f8(&self->unk_4C);
    if (file == 0) {
        return ret;
    }
    n = file->count;
    g = (Group *) ((u8 *) file + file->groupOfs);
    for (i = 0; i < n; i++, g++) {
        if (id == g->id) {
            m = g->count;
            h = (Group *) ((u8 *) file + (file->subOfs + g->ofs));
            for (j = 0; j < m; j++, h++) {
                if (h->kind == func_020998c8(data_021105f8)) {
                    l  = h->count;
                    it = (Item *) ((u8 *) file + (file->itemOfs + h->ofs));
                    for (k = 0; k < l; k++, it++) {
                        if (it->unk_10 == id2 && it->id == 0x1A) {
                            ret = func_02029ccc(self, 0x1A, it->unk_02, it->unk_04, 0);
                            if (ret != 0) {
                                return ret;
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
