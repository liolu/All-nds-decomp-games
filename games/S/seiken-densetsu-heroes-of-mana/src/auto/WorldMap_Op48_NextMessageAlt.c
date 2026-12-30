#include "m2c.h"
#include "ov111_state.h"
typedef struct Flag {
    u16 on : 1;
    u16 rest : 15;
} Flag;
extern WorldMapMessageFlags sWorldMapMessageWindows;
extern WorldMapScriptActor *sWorldMapScript;
void WorldMap_OpenMessage(s32, s32, s32, s32, s32, s32);
void WorldMap_Op48_NextMessageAlt(void) {
    if (sWorldMapMessageWindows.active || sWorldMapMessageWindows.subActive) {
        ((Flag *) ((u8 *) sWorldMapScript + 0x500 + 0xe))->on = 1;
        return;
    }
    sWorldMapScript->threadWord_arr[sWorldMapScript->currentThread].messageId_u16++;
    WorldMap_OpenMessage(1, 1, sWorldMapScript->threadWord_arr[sWorldMapScript->currentThread].messageId_u16, 0,
                         sWorldMapScript->threadWord_arr[sWorldMapScript->currentThread].screen, 1);
    (*(u16 *) ((u8 *) sWorldMapScript + 0x500 + 0xc))++;
}
