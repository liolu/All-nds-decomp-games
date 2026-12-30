/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct FileRequest {
    s32 dir;
    s32 unk_3;
    s32 unk_D;
    s32 unk_12;
} FileRequest;
typedef struct PlacementRecord {
    s8 x;
    s8 y;
    s8 unk_2;
    s8 unk_3;
    u32 nation : 4;
    u32 unitType : 5;
    u32 dir : 3;
    u32 unk_D : 1;
    u32 unk_4_13 : 11;
    u32 unk_4_24 : 8;
} PlacementRecord;
typedef struct FlyShipParams {
    u32 dir : 3;
    u32 unk_3 : 8;
    u32 unk_11 : 1;
    u32 unk_12 : 20;
    s32 x;
    s32 y;
    s32 unk_C;
    s32 unk_10;
} FlyShipParams;
void MIi_CpuClear16(s16, void *, s32);
PlacementRecord *ReadAnaFile(s32, FileRequest *, s32 *);
u16 Units_CreateUnit(int, int, int);
s32 SetUpOneMapObjByFirstPos(s32, Unit *, PlacementRecord *, s32, s32, s32);
s32 SetUpOneFlyShip(s32, Unit *, FlyShipParams *, s32);
s32 SetHikusenMdl(s32);
s32 SetHikusenChainMdl(void);
s32 SetHikusenAnchorMdl(s32);
s32 CheckHookUnderShip(Unit *);
s32 SetUpOneObjByFirstPos(s32, Unit *, PlacementRecord *, s32);
void OS_FreeToHeap(u32, s32, void *);

void ObjInitializeByFirstPara(s32 fileNo, u32 *nationLimit) {
    PlacementRecord *record;
    Unit *unit;
    FileRequest request;
    s32 count;
    s32 *data;
    u32 nation;
    s32 i;
    s32 unused;
    FlyShipParams shipParams;
    s32 result;
    unit = gUnits;
    MIi_CpuClear16(0, unit, 0x4620);
    request.dir   = 5;
    request.unk_3 = 3;
    request.unk_D = fileNo;
    data          = (s32 *) ReadAnaFile(3, &request, &count);
    if (count != 0) {
        count  = data[1];
        record = (PlacementRecord *) (data + 2);
        i      = 0;
        unused = 0;
        if (count != 0) {
            do {
                record->unk_D = 0;
                nation        = record->nation;
                if (nation >= 4) {
                    result = SetUpOneMapObjByFirstPos(i, unit, record, record->nation + 2, Units_CreateUnit(0, 0, nation),
                                                      record->unk_2);
                    if (result == 1) {
                        unit++;
                        i++;
                    }
                } else if (record->unitType == 0x19) {
                    if (nation < nationLimit[0]) {
                        shipParams.dir    = record->dir;
                        shipParams.unk_3  = record->unk_4_24;
                        shipParams.unk_C  = record->unk_2;
                        shipParams.unk_10 = record->unk_3;
                        shipParams.x      = (record->x << 14) - 0x4E000;
                        shipParams.y      = (record->y << 14) - 0x4E000;
                        shipParams.unk_11 = record->unk_D;
                        result            = SetUpOneFlyShip(i, unit, &shipParams, record->nation);
                        if (result == 1) {
                            unit->gfxBuffer   = SetHikusenMdl(unit->status->pictureNo);
                            unit->chainModel  = SetHikusenChainMdl();
                            unit->anchorModel = SetHikusenAnchorMdl(0);
                            if (CheckHookUnderShip(unit) == 1) {
                                if (unit->anchorState != 2) {
                                    unit->anchorFrames = 0x5A;
                                }
                            }
                            unit++;
                            i++;
                        }
                    }
                } else if (nation < nationLimit[0]) {
                    result = SetUpOneObjByFirstPos(i, unit, record, 0);
                    if (result == 1) {
                        unit++;
                        i++;
                    }
                }
                record++;
            } while (--count != 0);
        }
        if (data != NULL) {
            OS_FreeToHeap(0, -1, data);
        }
    }
}
