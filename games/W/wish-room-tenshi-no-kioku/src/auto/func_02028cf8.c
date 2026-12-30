#include "m2c.h"

typedef struct {
    u16 id;
    u16 unk_02;
    u16 unk_04;
    s8 unk_06[0xA];
    u8 unk_10;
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
    s8 unk_00[0x2A];
    s16 unk_2A;
    s8 unk_2C[0x20];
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

s32 func_02028cf8(Obj *self, s32 id, s32 id2) {
    s32 ret = 0;
    s32 pass;
    u32 n;
    u32 m;
    Group *g;
    u32 i;
    u32 j;
    File *file;
    Group *h;
    u32 l;
    Item *it;
    u32 k;

    for (pass = 0; pass < 2; pass++) {
        if (pass == 0) {
            file = func_02055524(&self->unk_4C);
        } else {
            file = data_02100e98.common;
        }
        if (file == 0) {
            return 0;
        }
        n = file->count;
        g = (Group *) ((u8 *) file + file->groupOfs);
        for (i = 0; i < n; g++, i++) {
            if (id == g->id) {
                m = g->count;
                h = (Group *) ((u8 *) file + (file->subOfs + g->ofs));
                for (j = 0; j < m; h++, j++) {
                    if (pass == 1 || (h->kind == func_02097e6c(data_0211020c) && self->unk_2A == h->id)) {
                        l  = h->count;
                        it = (Item *) ((u8 *) file + (file->itemOfs + h->ofs));
                        for (k = 0; k < l; k++, it++) {
                            if (it->id == 0x19) {
                                if (it->unk_10 == id2) {
                                    ret = func_02029334(self, 0x19, it->unk_02, it->unk_04, pass != 0);
                                    if (ret != 0) {
                                        break;
                                    }
                                }
                            } else if (it->id == 0x1C && it->unk_10 == id2) {
                                ret = func_02029334(self, 0x1C, it->unk_02, it->unk_04, pass != 0);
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
        }
        if (ret != 0) {
            break;
        }
    }
    return ret;
}
