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

File *func_020559f8();
s32 func_020998c8();
s32 func_02029ccc(Obj *, s32, u16, s16, s32);
void func_0209bb68();
extern u8 data_020edcd4[];
extern u8 data_021105f8[];

s32 func_02029068(Obj *self, s32 id) {
    u32 n;
    u32 m;
    File *file;
    Group *g;
    u32 i;
    Group *h;
    u32 j;
    s32 ret = 0;
    u32 l;
    Item *it;
    u32 k;

    if (id == -1) {
        return ret;
    }
    file = func_020559f8(&self->unk_4C);
    if (file == 0) {
        return ret;
    }
    n = file->count;
    g = (Group *) ((u8 *) file + file->groupOfs);
    for (i = 0; i < n; i++, g++) {
        m = g->count;
        h = (Group *) ((u8 *) file + (file->subOfs + g->ofs));
        for (j = 0; j < m; h++, j++) {
            if (h->kind == func_020998c8(data_021105f8)) {
                l  = h->count;
                it = (Item *) ((u8 *) file + (file->itemOfs + h->ofs));
                for (k = 0; k < l; k++, it++) {
                    if (it->id == 3 && it->unk_10 == 3 && it->unk_12 == id) {
                        func_0209bb68(data_020edcd4, it->unk_04);
                        ret = func_02029ccc(self, 3, it->unk_02, it->unk_04, 0);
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
