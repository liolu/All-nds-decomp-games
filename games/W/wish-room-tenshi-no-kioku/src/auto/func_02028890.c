#include "m2c.h"

typedef struct {
    u16 id;
    u16 unk_02;
    u16 unk_04;
    s8 unk_06[0xA];
    s8 unk_10;
    s8 unk_11;
    u16 unk_12;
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

typedef struct {
    s8 unk_000[0x58C];
    File *common;
} System;

File *func_02055524();
s32 func_02097e6c();
s32 func_02029334(Obj *, s32, u16, s16, s32);
extern System data_02100e98;
extern u8 data_0211020c[];

s32 func_02028890(Obj *self, s32 id) {
    u32 n;
    u32 m;
    File *file;
    s32 pass;
    Group *g;
    u32 i;
    Group *h;
    u32 j;
    s32 ret = 0;
    u32 l;
    Item *it;
    u32 k;

    file = func_02055524(&self->unk_4C);
    if (file == 0) {
        return ret;
    }
    for (pass = 0; pass < 2; pass++) {
        if (pass == 1 && data_02100e98.common == 0) {
            return 0;
        }
        n = file->count;
        g = (Group *) ((u8 *) file + file->groupOfs);
        for (i = 0; i < n; i++, g++) {
            m = g->count;
            h = (Group *) ((u8 *) file + (file->subOfs + g->ofs));
            for (j = 0; j < m; h++, j++) {
                if (h->kind == func_02097e6c(data_0211020c)) {
                    l  = h->count;
                    it = (Item *) ((u8 *) file + (file->itemOfs + h->ofs));
                    for (k = 0; k < l; k++, it++) {
                        if (it->id == 3 && it->unk_10 == 1 && it->unk_12 == id) {
                            ret = func_02029334(self, 3, it->unk_02, it->unk_04, 0);
                            if (ret != 0) {
                                break;
                            }
                        }
                    }
                    if (ret != 0) {
                        break;
                    }
                }
            }
            if (ret != 0) {
                break;
            }
        }
        if (ret != 0) {
            break;
        }
    }
    return ret;
}
