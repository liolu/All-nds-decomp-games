#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptActor *sWorldMapScript;
void WorldMap_Op00_EndThread(void) {
    sWorldMapScript->threadWord_arr[sWorldMapScript->currentThread].type  = 0xf;
    sWorldMapScript->threadWord_arr[sWorldMapScript->currentThread].unk_6 = 0xffff;
    sWorldMapScript->yield                                                = 1;
}
