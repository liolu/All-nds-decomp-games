#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x34 - 4];
    s32 n;
    s32 *arr;
} T;
extern u8 data_ov004_020ca868[];
void SpriteCell_ReleaseTexture(T *, s32);
void MSL_OperatorDeleteArray(void *);
void SpritePartList_Destruct(void *);
void ObjData_Destruct(void *);

T *SpriteCell_Destruct(T *t) {
    s32 i;
    t->vt = data_ov004_020ca868;
    for (i = 0; i < t->n; i++) {
        SpriteCell_ReleaseTexture(t, t->arr[i]);
    }
    MSL_OperatorDeleteArray(t->arr);
    SpritePartList_Destruct((u8 *) t + 0x28);
    ObjData_Destruct((u8 *) t + 4);
    return t;
}
