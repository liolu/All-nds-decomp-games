#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptActor *sWorldMapScript;
extern short WorldMap_GetActorScriptEntry(int, int);
extern void WorldMap_RunScript(int);

void WorldMap_RunActorScripts(void) {
    int i;
    int j;
    int off;
    unsigned int best;
    unsigned int v;
    i = 0;
    if ((int) sWorldMapActors.cnt <= 0) {
        return;
    }
    off = 0;
    do {
        ((WorldMapActor *) sWorldMapScript) = (WorldMapActor *) ((unsigned char *) sWorldMapActors.units + off);
        best                                = 0xF;
        for (j = 0; j < 8; j++) {
            v = ((WorldMapActor *) sWorldMapScript)->threads[j].type;
            if (best >= v) {
                ((WorldMapActor *) sWorldMapScript)->currentThread = j;
                best                                               = v;
            }
        }
        if (best == 0xF) {
            ((WorldMapActor *) sWorldMapScript)->threads[0].entryPos = WorldMap_GetActorScriptEntry(i, 1);
            ((WorldMapActor *) sWorldMapScript)->threads[0].type     = 7;
            ((WorldMapActor *) sWorldMapScript)->currentThread       = 0;
        }
        ((WorldMapActor *) sWorldMapScript)->savedPos =
            ((WorldMapActor *) sWorldMapScript)->threads[((WorldMapActor *) sWorldMapScript)->currentThread].entryPos;
        WorldMap_RunScript(0xFF);
        i++;
        off += 0x510;
        ((WorldMapActor *) sWorldMapScript)->threads[((WorldMapActor *) sWorldMapScript)->currentThread].entryPos =
            ((WorldMapActor *) sWorldMapScript)->savedPos;
    } while (i < sWorldMapActors.cnt);
}
