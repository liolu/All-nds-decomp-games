#include "m2c.h"
struct Cell {
    virtual void f0();
    virtual void Delete();
};
struct SeqStep {
    u16 duration;
    u16 shapeNo;
};
struct SeqList {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual SeqStep *FindStepAtFrame(s32);
};
struct PartList {
    virtual void f0();
    virtual void f1();
    virtual void SetData(s32);
};
struct ObjData {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual s32 GetShape(u16);
};
struct SpriteAnim {
    u32 vt;
    ObjData objData;
    u8 duration[0x20];
    SeqList seqList;
    u32 pad2c;
    PartList partList;
    u8 q[0x08];
    s32 frame;
    u8 r[0x30];
    SeqStep *currentStep;
    u8 t[4];
    Cell *currentCell;
};
extern "C" {
Cell *MSL_OperatorNew(s32);
Cell *SpriteCell_Construct(Cell *, void *, u16);
void SpriteAnim_RefreshCell(SpriteAnim *anim);
}
void SpriteAnim_RefreshCell(SpriteAnim *anim) {
    SeqStep *step = anim->seqList.FindStepAtFrame(anim->frame >> 16);
    Cell *cell;
    if (step == anim->currentStep) {
        return;
    }
    if (anim->currentCell != 0) {
        anim->currentCell->Delete();
    }
    anim->currentCell = 0;
    if (step != 0) {
        anim->partList.SetData(anim->objData.GetShape(step->shapeNo));
        cell = MSL_OperatorNew(0x3c);
        if (cell != 0) {
            cell = SpriteCell_Construct(cell, &anim->objData, step->shapeNo);
        }
        anim->currentCell = cell;
    }
    anim->currentStep = step;
}
