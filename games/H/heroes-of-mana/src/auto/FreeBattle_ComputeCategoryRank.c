#include "m2c.h"
#include "ov120_state.h"

s32 FreeBattle_ScoreToRankPoints(u32, u32, u32);
void *FreeBattle_FindMissionEntry(u32);

/* target values of a mission */
typedef struct {
    u32 unk_0;
    u32 parTime;
    u32 unk_8_0 : 1;
    u32 unk_8_1 : 15;
    u32 unk_8_16 : 1;
    u32 unk_8_17 : 15;
    u32 unk_C_0 : 1;
    u32 unk_C_1 : 15;
    u32 unk_C_16 : 1;
    u32 unk_C_17 : 15;
    u32 unk_10_0 : 10;
    u32 unk_10_10 : 8;
    u32 unk_10_18 : 14;
} MissionPar;

s32 FreeBattle_ComputeCategoryRank(u32 category, u32 mapId, void *record) {
    MissionPar *par;

    par = FreeBattle_FindMissionEntry(mapId);
    if (par == NULL) {
        return 0;
    }
    switch (category) {
        case 0:
            return FreeBattle_ScoreToRankPoints(((FreeBattleRecordResult *) record)->clearTime / 60 * 100 / par->parTime, 0,
                                                0);
        case 4:
            return FreeBattle_ScoreToRankPoints(((FreeBattleRecordResult *) record)->unk_0_22 * 100 / par->unk_8_1, 1,
                                                par->unk_8_0);
        case 5:
            return FreeBattle_ScoreToRankPoints(((FreeBattleRecordResult *) record)->unk_C_14 * 100 / par->unk_C_1, 1,
                                                par->unk_C_0);
        case 2:
            return FreeBattle_ScoreToRankPoints(((FreeBattleRecordResult *) record)->unk_C_0 * 100 / par->unk_C_17, 1,
                                                par->unk_C_16);
        case 6:
            return FreeBattle_ScoreToRankPoints(((FreeBattleRecordResult *) record)->unk_0_2 * 100 / par->unk_10_0, 0, 0);
        case 1:
            return FreeBattle_ScoreToRankPoints(((FreeBattleRecordResult *) record)->unk_0_12 * 100 / par->unk_8_17, 0,
                                                par->unk_8_16);
        case 7:
            return FreeBattle_ScoreToRankPoints(((FreeBattleRecordResult *) record)->unk_10_0 * 100 / par->unk_10_18, 0, 0);
        case 3:
            return FreeBattle_ScoreToRankPoints(((FreeBattleRecordResult *) record)->unk_10_14 * 100 / par->unk_10_10, 1, 0);
        default:
            return 0;
    }
}
