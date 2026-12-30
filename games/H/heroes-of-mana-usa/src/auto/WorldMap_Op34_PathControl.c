#include "m2c.h"
#include "ov111_state.h"

s64 _dflt(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_SetSplinePoint(s32, s64, s64, s64, s32);
void WorldMap_BuildSpline3D(void *);

extern WorldMapScriptActor *sWorldMapScript;
extern s16 FX_SinCosTable_[];
extern s32 sWorldMapPathKeyCounts[];
extern u8 sWorldMapPathTimes[];
extern u8 sWorldMapPaths[];
extern u8 sWorldMapPathPointCounts[];
extern u8 data_ov111_020eda8c[];

void WorldMap_Op34_PathControl(void) {
    s32 pathNo;
    WorldMapScriptActor *actor;
    WorldMapScriptActor *current;
    s32 angleIdx;
    s32 pathOffset;

    pathNo = WorldMap_ReadScriptOperand(2);
    actor  = sWorldMapScript;
    switch (actor->code[actor->posSigned + 1]) {
        case 2:
            WorldMap_SetSplinePoint(pathNo, _dflt(actor->x), _dflt(actor->y), _dflt(actor->z), 0);
            current  = sWorldMapScript;
            angleIdx = ((s32) (u16) (current->ang + 0x8000) >> 4) * 2;
            WorldMap_SetSplinePoint(
                pathNo, _dflt(current->x + ((*(s16 *) ((u8 *) FX_SinCosTable_ + angleIdx * 2) * 0x5000) >> 12)),
                _dflt(current->y),
                _dflt(current->z + ((*(s16 *) ((u8 *) FX_SinCosTable_ + (angleIdx + 1) * 2) * 0x5000) >> 12)), 1);
            sWorldMapPathKeyCounts[pathNo]             = 2;
            pathOffset                                 = pathNo * 0x820;
            *(s64 *) (sWorldMapPathTimes + pathOffset) = 0;
            break;
        case 0:
            pathOffset                                 = pathNo * 0x820;
            sWorldMapPathKeyCounts[pathNo]             = 0;
            *(s64 *) (sWorldMapPathTimes + pathOffset) = 0;
            break;
        case 1:
            pathOffset                                       = pathNo * 0x820;
            *(s32 *) (sWorldMapPathPointCounts + pathOffset) = sWorldMapPathKeyCounts[pathNo];
            WorldMap_BuildSpline3D(sWorldMapPaths + pathOffset);
            *(s32 *) (data_ov111_020eda8c + pathOffset) = 0;
            break;
    }
    sWorldMapScript->posSigned += 4;
}
