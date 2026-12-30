#include "m2c.h"
typedef struct {
    s32 unk_00;
    u8 *data;
    s32 time;
    u8 *frameMesh;
    s32 frameTime;
    u8 *nextMesh;
} ObjModel;
extern u8 *WavefrontObjData_GetNextFrame(u8 *, u8 *);
void ObjModel_UpdateAnim(ObjModel *model) {
    s32 i;
    model->time++;
    i                = model->frameTime + 1;
    model->frameTime = i;
    if (i < *(s32 *) (model->frameMesh + 4)) {
        return;
    }
    {
        u8 *following = WavefrontObjData_GetNextFrame(model->data, model->frameMesh);
        if (following != 0) {
            model->frameMesh = following;
        }
    }
    model->frameTime = 0;
    model->nextMesh  = WavefrontObjData_GetNextFrame(model->data, model->frameMesh);
    if (model->nextMesh == 0) {
        model->nextMesh = model->frameMesh;
    }
}
