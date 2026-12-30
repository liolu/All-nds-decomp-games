/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0x0C];
    void *axisSource;
    u8 unk_14[0x10];
    s32 animRangeMin;
    s32 animRangeMax;
    u8 unk_2C[0x08];
    void *motionParam;
    void *startPoint;
    u8 unk_3C[0x08];
    s32 unk_44, unk_48, unk_4C, unk_50, unk_54, unk_58;
    u8 unk_5C[0x04];
    void *endPoint;
    u8 unk_64[0x08];
    s32 unk_6C, unk_70, unk_74, unk_78, unk_7C, unk_80;
    u8 unk_84[0x10];
    void *glowParam;
    u8 unk_98[0x04];
    s32 unk_9C;
    s32 unk_A0;
    u8 glowRed, glowGreen, glowBlue, glowAlpha;
    void *trailParam;
    u8 unk_AC[0x04];
    s32 unk_B0, unk_B4;
    u8 unk_B8[0x04];
    u8 trailRed, trailGreen, trailBlue, trailAlpha;
} NceMotionEventData;

extern u8 gNceMotionEventDataVtable[];
extern u8 gAxisSourceVtable[];
extern u8 gObjMotionParamVtable[];
extern u8 gPointSourceVtable[];
extern u8 gGlowEffectParamVtable[];
extern u8 gTrailEffectParamVtable[];

extern void *MSL_OperatorNew(s32 size);
extern void SceneEventData_Construct(void *p);

NceMotionEventData *NceMotionEventDataClass_CreateInstance(void) {
    NceMotionEventData *self = (NceMotionEventData *) MSL_OperatorNew(0xC0);
    if (self != 0) {
        SceneEventData_Construct(self);
        self->vtable       = gNceMotionEventDataVtable;
        self->axisSource   = gAxisSourceVtable;
        self->animRangeMax = self->animRangeMin = 0;
        self->motionParam                       = gObjMotionParamVtable;
        self->startPoint                        = gPointSourceVtable;
        self->unk_44                            = 0;
        self->unk_48                            = 0;
        self->unk_4C                            = 0;
        self->unk_44                            = 0;
        self->unk_48                            = 0;
        self->unk_4C                            = 0;
        self->unk_50                            = 0;
        self->unk_54                            = 0;
        self->unk_58                            = 0;
        self->unk_50                            = 0;
        self->unk_54                            = 0;
        self->unk_58                            = 0;
        self->endPoint                          = gPointSourceVtable;
        self->unk_6C                            = 0;
        self->unk_70                            = 0;
        self->unk_74                            = 0;
        self->unk_6C                            = 0;
        self->unk_70                            = 0;
        self->unk_74                            = 0;
        self->unk_78                            = 0;
        self->unk_7C                            = 0;
        self->unk_80                            = 0;
        self->unk_78                            = 0;
        self->unk_7C                            = 0;
        self->unk_80                            = 0;
        self->glowParam                         = gGlowEffectParamVtable;
        self->unk_9C                            = 0;
        self->unk_A0                            = 0;
        self->glowRed                           = 0;
        self->glowGreen                         = 0;
        self->glowBlue                          = 0;
        self->glowAlpha                         = 0xFF;
        self->trailParam                        = gTrailEffectParamVtable;
        self->unk_B0                            = 0;
        self->unk_B4                            = 0;
        self->trailRed                          = 0;
        self->trailGreen                        = 0;
        self->trailBlue                         = 0;
        self->trailAlpha                        = 0xFF;
    }
    return self;
}
