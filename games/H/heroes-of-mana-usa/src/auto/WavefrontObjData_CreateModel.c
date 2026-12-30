#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 ObjModel_Construct(s32, s32);

void WavefrontObjData_CreateModel(s32 self) {
    s32 model;

    model = MSL_OperatorNew(0x6C);
    if (model == 0) {
        return;
    }
    ObjModel_Construct(model, self);
}
