#include "m2c.h"

struct ObjData {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void GetShapeCount();
    virtual s32 GetShape(s32);
    u16 unk_04;
    u16 pad6;
    s32 unk_08, unk_0C;
    u16 unk_10;
    u16 pad12;
    s32 unk_14, unk_18;
    u16 unk_1C;
    u16 pad1e;
    s32 unk_20;
};
struct PartList {
    virtual void f0();
    virtual void f1();
    virtual void SetData(s32);
    virtual s32 GetCount();
    virtual s32 GetPart(s32);
};
struct Cell {
    virtual void f0();
    u8 pad4[4];
    u16 unk_08b;
    u16 pad_a;
    s32 unk_0C, unk_10b;
    u16 unk_14b;
    u16 pad16;
    s32 unk_18, unk_1Cb;
    u16 unk_20b;
    u16 pad22;
    s32 unk_24;
    u8 pad28[8];
    s32 capacity, count;
    s32 *textures;
};

extern "C" {
s32 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(s32 *);
void ObjData_Construct(void *);
void SpritePartList_Construct(void *);
s32 SpriteCell_FetchTexture(Cell *, ObjData *, s32);
extern u8 gSpriteCellVtable[];
Cell *SpriteCell_Construct(Cell *cell, ObjData *objData, s32 shapeNo);
}

Cell *SpriteCell_Construct(Cell *cell, ObjData *objData, s32 shapeNo) {
    s32 *grown;
    s32 v;
    s32 count;
    s32 j;
    s32 *dst;
    s32 needed;
    s32 i;
    s32 texture;
    s32 newCapacity;
    s32 oldCapacity;
    s32 *src;

    *(u8 **) cell = gSpriteCellVtable;
    ObjData_Construct((u8 *) cell + 4);
    SpritePartList_Construct((u8 *) cell + 0x28);
    cell->capacity = 0;
    cell->count    = 0;
    cell->textures = 0;
    cell->unk_08b  = objData->unk_04;
    cell->unk_0C   = objData->unk_08;
    cell->unk_10b  = objData->unk_0C;
    cell->unk_14b  = objData->unk_10;
    cell->unk_18   = objData->unk_14;
    cell->unk_1Cb  = objData->unk_18;
    cell->unk_20b  = objData->unk_1C;
    cell->unk_24   = objData->unk_20;
    objData->GetShapeCount();
    ((PartList *) ((u8 *) cell + 0x28))->SetData(objData->GetShape(shapeNo));
    i = 0;
    if (((PartList *) ((u8 *) cell + 0x28))->GetCount() > 0) {
        do {
            texture     = SpriteCell_FetchTexture(cell, objData, ((PartList *) ((u8 *) cell + 0x28))->GetPart(i));
            needed      = cell->count + 1;
            oldCapacity = cell->capacity;
            if (oldCapacity < needed) {
                newCapacity = oldCapacity + (oldCapacity >> 1);
                if (newCapacity <= needed) {
                    newCapacity = needed;
                }
                grown = MSL_OperatorNewArray(newCapacity * 4);
                count = cell->count;
                dst   = grown;
                src   = cell->textures;
                j     = 0;
                if (count > 0) {
                    do {
                        v = *src++;
                        j += 1;
                        *dst++ = v;
                    } while (j < count);
                }
                MSL_OperatorDeleteArray(cell->textures);
                cell->capacity = newCapacity;
                cell->textures = grown;
            }
            v           = cell->count;
            cell->count = v + 1;
            i += 1;
            cell->textures[v] = texture;
        } while (i < ((PartList *) ((u8 *) cell + 0x28))->GetCount());
    }
    return cell;
}
