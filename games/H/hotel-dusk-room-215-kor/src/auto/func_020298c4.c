#include "m2c.h"

typedef struct {
    u16 id;
    u16 unk_02;
    u16 unk_04;
    s8 unk_06[0xA];
    u8 unk_10;
    s8 unk_11[3];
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

File *func_020559f8();
s32 func_020998c8();
s32 func_02029ccc(Obj *, s32, u16, s16, s32);
void func_0209bb68();
typedef enum {
    NO,
    YES
} Flag;
extern u8 data_020edd04[];
extern System data_02100ddc;
extern u8 data_021105f8[];

int func_020298c4(Obj *self, s16 *kind, s16 id, u8 id2, s32 common) {
    u32 n;
    u32 m;
    Group *g;
    u32 i;
    Group *h;
    u32 j;
    File *file;
    s32 ret = 0;
    u32 l;
    Item *it;
    u32 k;

    if (common != 0) {
        file = data_02100ddc.common;
    } else {
        file = func_020559f8(&self->unk_4C);
    }
    if (file == 0) {
        return 0;
    }
    n = file->count;
    g = (Group *) ((u8 *) file + file->groupOfs);
    for (i = 0; i < n; i++, g++) {
        if (id == g->id) {
            m = g->count;
            h = (Group *) ((u8 *) file + (file->subOfs + g->ofs));
            for (j = 0; j < m; h++, j++) {
                if (h->kind == func_020998c8(data_021105f8) || common != 0) {
                    l  = h->count;
                    it = (Item *) ((u8 *) file + (file->itemOfs + h->ofs));
                    for (k = 0; k < l; k++, it++) {
                        func_0209bb68(data_020edd04, it->id, it->unk_02, it->unk_10, id2);
                        if (it->unk_10 == id2) {
                            if (it->id == 0x1B) {
                                ret = func_02029ccc(self, 0x1B, it->unk_02, it->unk_04, common);
                                if (ret != 0) {
                                    *kind = 0x1B;
                                    break;
                                }
                            } else if (it->id == 0x10) {
                                ret = func_02029ccc(self, 0x10, it->unk_02, it->unk_04, common);
                                if (ret != 0) {
                                    *kind = 0x10;
                                    break;
                                }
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
    if (common == 0 && ret == 0) {
        func_020298c4(self, kind, id, id2, 1);
    }
    return ret;
}
