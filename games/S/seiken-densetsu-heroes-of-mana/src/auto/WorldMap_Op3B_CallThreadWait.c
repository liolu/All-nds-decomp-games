#include "m2c.h"
#include "ov111_state.h"

extern WorldMapScriptActor *sWorldMapScript;
s32 WorldMap_ReadScriptU16(s32);
s16 WorldMap_GetActorScriptEntry(s32, s32);
s32 WorldMap_ReadScriptOperand(s32);

void WorldMap_Op3B_CallThreadWait(void) {
    s32 actorNo;
    s32 entryNo;
    s32 i;
    WorldMapScriptActor *script;
    WorldMapScriptActor *target;
    WorldMapThread *threads;
    s32 threadNo;
    u32 threadWord;

    actorNo    = WorldMap_ReadScriptU16(1);
    entryNo    = WorldMap_ReadScriptU16(3);
    script     = sWorldMapScript;
    target     = (WorldMapScriptActor *) ((u8 *) ((WorldMapScriptActor *) sWorldMapActors.units) + actorNo * 0x510);
    threadNo   = script->currentThread;
    threads    = script->threadWord_arr;
    threadWord = *(u32 *) &threads[threadNo];
    switch ((threadWord << 13) >> 29) {
        case 0:
            for (i = 1; i < 8; i++) {
                if (target->threadWord_arr[i].type == 0xf) {
                    target->threadWord_arr[i].entryPos  = WorldMap_GetActorScriptEntry(actorNo, entryNo);
                    target->threadWord_arr[i].type      = WorldMap_ReadScriptOperand(5);
                    target->threadWord_arr[i].unk_6_s16 = actorNo;
                    sWorldMapScript->threadWord_arr[sWorldMapScript->currentThread].link     = i;
                    sWorldMapScript->threadWord_arr[sWorldMapScript->currentThread].unk_0_16 = 1;
                    sWorldMapScript->yield                                                   = 1;
                    return;
                }
            }
            break;
        case 1:
            if (target->currentThread == (threadWord << 16) >> 24 ||
                target->threadWord_arr[(threadWord << 16) >> 24].type == 0xf) {
                threads[threadNo].unk_0_16 = 2;
            } else {
                script->yield = 1;
            }
            break;
        case 2:
            if (target->threadWord_arr[(threadWord << 16) >> 24].type == 0xf) {
                *(u32 *) &threads[threadNo] = threadWord & ~0x70000;
                sWorldMapScript->posSigned += 7;
            } else {
                script->yield = 1;
            }
            break;
    }
}
