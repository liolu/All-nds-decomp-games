/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u8 bone;
    u8 unk1;
    s16 offset[3];
    s16 extra[3];
    s16 unk_0e;
} Bone;

typedef struct {
    u8 unk_00[0x14];
    Vec pos;
} Matrix;

typedef struct {
    u8 unk_00[0x30];
    s32 unk30;
} Entity;

typedef struct {
    Entity *unk0;
    u8 unk_04[0x24];
    Bone *unk28;
} Obj;

void __clear(void *, u32);
u8 func_02082054(Obj *);
void func_02091310(Entity *, u8, Matrix *, Vec *);
void func_02091448(Entity *, u8, Matrix *, s32);
void func_020fef24(Vec *, Vec *, Vec *);

static inline void VecSet(Vec *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_02084564(Obj *arg0, Vec *arg1, u8 arg2) {
    Matrix matrix;
    Vec offset;
    u8 i;
    u8 count;

    __clear(&offset, sizeof(offset));
    i = 0;
    if (arg0->unk28 != NULL) {
        count = func_02082054(arg0);
        while (count > arg0->unk28[i].bone) {
            if (arg2 == arg0->unk28[i].bone) {
                offset.x = arg0->unk28[i].offset[0] << 12;
                offset.y = arg0->unk28[i].offset[1] << 12;
                offset.z = arg0->unk28[i].offset[2] << 12;
                break;
            }
            i++;
        }
        func_02091310(arg0->unk0, arg2, &matrix, &offset);
        if (arg0->unk28[i].unk1 != 0) {
            matrix.pos.x = arg0->unk0->unk30;
        }
        VecSet(&offset, arg0->unk28[i].extra[0], arg0->unk28[i].extra[1], arg0->unk28[i].extra[2]);
        func_020fef24(&matrix.pos, &offset, &matrix.pos);
    } else {
        func_02091448(arg0->unk0, arg2, &matrix, 1);
    }
    *arg1 = matrix.pos;
}
