/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int m[3][4];
} Mtx43;

/* texture animation header */
typedef struct {
    u8 unk_00[0x10];
    u8 unk_10;
} TexAnim;

typedef struct {
    u8 unk_00[6];
    s16 unk_06;
} TexInfo;

typedef struct {
    TexAnim *unk_00;
    TexInfo unk_04;
    u8 unk_0C[0x50];
} TexSlot;

typedef struct {
    TexInfo *unk_00;
    u16 unk_04;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 unk_09[2];
    s8 unk_0B;
    s16 unk_0C;
    s16 unk_0E;
} Material;

typedef struct {
    void *unk_00;
    Material *unk_04;
} DrawItem;

typedef struct {
    int unk_00;
    DrawItem *unk_04;
    u16 unk_08;
    Mtx43 unk_0C;
} DrawList;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} ModelData;

typedef struct {
    u8 unk_00[8];
    ModelData *unk_08;
    void **unk_0C;
    u8 unk_10[0xC];
    TexSlot *unk_1C;
    u8 unk_20;
    u8 unk_21[0xB];
    Material *unk_2C;
} Model;

typedef struct {
    u8 unk_00[0x44];
    Mtx43 unk_44;
    u8 unk_74[0x78];
    u16 unk_EC;
    u8 unk_EE[0xE];
    s16 unk_FC;
    s16 unk_FE;
    u8 unk_100;
    u8 unk_101[3];
    s8 unk_104;
} Node;

extern void *data_020b8bac;

void func_020642c8(DrawList *list, int count);
void func_02063274(Node *node, Mtx43 *out, void *camera);
void func_0205eeb8(void *self, Node *node, int *out);
int func_02077470(Material *mat, s16 a, s16 b, u8 c);
void func_02077500(Material *mat, int c);

static inline void CopyMtx(Mtx43 *dst, const Mtx43 *src) {
    const volatile int *s = &src->m[0][0];
    int *d                = &dst->m[0][0];
    d[0]                  = s[0];
    d[1]                  = s[1];
    d[2]                  = s[2];
    d[3]                  = s[3];
    d[4]                  = s[4];
    d[5]                  = s[5];
    d[6]                  = s[6];
    d[7]                  = s[7];
    d[8]                  = s[8];
    d[9]                  = s[9];
    d[10]                 = s[10];
    d[11]                 = s[11];
}

static inline TexInfo *GetTexInfo(Model *self, int i) {
    return self->unk_1C != NULL ? &self->unk_1C[i].unk_04 : NULL;
}

static inline TexAnim *GetTexAnim(Model *self, int i) {
    return self->unk_1C != NULL ? self->unk_1C[i].unk_00 : NULL;
}

static inline Material *GetMaterial(Model *self, int i) {
    return self->unk_2C != NULL ? &self->unk_2C[i] : NULL;
}

void func_02056240(Model *self, DrawList *list, Node *node, void *camera) {
    DrawItem *item;
    int count;
    int total;
    int pal;
    int attr;
    s16 a;
    s16 b;
    u8 c;
    s8 prio;
    int i;

    func_020642c8(list, self->unk_08->unk_20);
    if (node->unk_EC & 0x1C) {
        Mtx43 mtx;
        func_02063274(node, &mtx, camera);
        CopyMtx(&list->unk_0C, &mtx);
    } else {
        CopyMtx(&list->unk_0C, &node->unk_44);
    }
    item  = list->unk_04;
    total = list->unk_08;
    count = 0;
    if (self->unk_20 == 0) {
        pal = 0;
    } else {
        func_0205eeb8(data_020b8bac, node, &pal);
    }
    attr = 0;
    if (node->unk_EC & 0x20) {
        attr |= 0x8000;
    }
    a    = node->unk_FC;
    b    = node->unk_FE;
    c    = node->unk_100;
    prio = node->unk_104;
    for (i = 0; i < total; i++) {
        void *mesh    = self->unk_0C[i];
        TexInfo *info = GetTexInfo(self, i);
        TexAnim *anim = GetTexAnim(self, i);
        Material *mat = GetMaterial(self, i);

        mat->unk_00 = info;
        mat->unk_06 = pal;
        mat->unk_04 = attr;
        mat->unk_07 = 0;
        switch (anim->unk_10) {
            case 0:
                mat->unk_08 = 2;
                break;
            case 1:
                mat->unk_08 = 3;
                break;
            case 2:
                mat->unk_08 = 1;
                break;
        }
        mat->unk_0C = info->unk_06;
        mat->unk_0B = prio;
        if (func_02077470(mat, a, b, c)) {
            func_02077500(mat, c);
            item->unk_00 = mesh;
            item->unk_04 = mat;
            item++;
            count++;
        }
    }
    list->unk_08 = count;
}
