/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

typedef struct ThreadWord {
    u32 lo : 8;
    u32 mid : 8;
    u32 b16 : 3;
    u32 rest : 13;
} ThreadWord;
s16 WorldMap_GetActorScriptEntry(s32, s32);
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern u8 *sWorldMapActors[];
extern u8 *sWorldMapScript;

void WorldMap_Op3A_SpawnThread(void) {
    s32 actorNo;
    s32 scriptNo;
    s32 i;
    u8 *actor;
    u8 *thread;
    s32 off;
    s16 tmp;

    actorNo  = WorldMap_ReadScriptU16(1);
    scriptNo = WorldMap_ReadScriptU16(3);
    actor    = actorNo * 0x510 + sWorldMapActors[1];
    thread   = actor + 0x34;
    i        = 0;
    do {
        if (((ThreadWord *) thread)->lo == 0xF) {
            off                                       = i * 0x18;
            tmp                                       = WorldMap_GetActorScriptEntry(actorNo, scriptNo);
            *(s16 *) (actor + off + 0x38)             = tmp;
            ((ThreadWord *) (actor + 0x34 + off))->lo = WorldMap_ReadScriptOperand(5);
            *(s16 *) (actor + off + 0x3A)             = actorNo;
            ((ThreadWord *) (sWorldMapScript + 0x34 + *(s32 *) (sWorldMapScript + 0x104) * 0x18))->mid = i;
            ((ThreadWord *) (sWorldMapScript + 0x34 + *(s32 *) (sWorldMapScript + 0x104) * 0x18))->b16 = 0;
            *(u16 *) (sWorldMapScript + 0x50C) += 7;
            return;
        }
        i += 1;
        thread += 0x18;
    } while (i < 8);
}
