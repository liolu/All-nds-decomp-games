#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x34 - 4];
    s32 count;
    s32 *textures;
} Cell;
extern u8 gSpriteCellVtable[];
void SpriteCell_ReleaseTexture(Cell *, s32);
void MSL_OperatorDeleteArray(void *);
void SpritePartList_Destruct(void *);
void ObjData_Destruct(void *);

Cell *SpriteCell_Destruct(Cell *cell) {
    s32 i;
    cell->vt = gSpriteCellVtable;
    for (i = 0; i < cell->count; i++) {
        SpriteCell_ReleaseTexture(cell, cell->textures[i]);
    }
    MSL_OperatorDeleteArray(cell->textures);
    SpritePartList_Destruct((u8 *) cell + 0x28);
    ObjData_Destruct((u8 *) cell + 4);
    return cell;
}
