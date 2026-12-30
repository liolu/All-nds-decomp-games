/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Tri;
typedef struct {
    s32 v0;
    s32 v1;
    Tri t2;
    Tri t3;
    Tri t4;
} Elem;
typedef struct {
    s32 pad0;
    s32 cap;
    s32 count;
    Elem *items;
} Obj;

extern void *MSL_ConstructNewArray(s32, s32, s32, void *, void *);
extern void MSL_DeleteArray(void *, s32, s32, void *);
extern s16 DataStream_ReadS16(void *);
extern void DataStream_Skip(void *, s32);
extern void DataStream_LoadInto(void *, void *);
extern u8 KeyingMotionKey_Destruct;
extern u8 KeyingMotionKey_Construct;

void KeyingMotionData_Load(Obj *self, void *arg1) {
    s32 n;
    s32 nc;
    Elem *src;
    Elem *dst;
    s32 cnt;
    s32 i;
    s32 j;
    Elem *newitems;
    Elem *e;

    n = DataStream_ReadS16(arg1);
    if (self->cap < n) {
        nc = self->cap + (self->cap >> 1);
        if (nc <= n) {
            nc = n;
        }
        newitems = MSL_ConstructNewArray(nc, 0x2C, 8, &KeyingMotionKey_Construct, &KeyingMotionKey_Destruct);
        cnt      = self->count;
        src      = self->items;
        dst      = newitems;
        for (i = 0; i < cnt; i++) {
            Elem *sp = src++;
            Elem *dp = dst++;
            dp->v1   = sp->v1;
            dp->t2   = sp->t2;
            dp->t3   = sp->t3;
            dp->t4   = sp->t4;
        }
        MSL_DeleteArray(self->items, 0x2C, 8, &KeyingMotionKey_Destruct);
        self->cap   = nc;
        self->items = newitems;
    }
    self->count = n;
    DataStream_Skip(arg1, 2);
    for (j = 0; j < self->count; j++) {
        DataStream_LoadInto(arg1, &self->items[j]);
    }
}
