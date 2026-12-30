#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptActor *sWorldMapScript;
extern void (*gWorldMapOpcodeTable[])(void);
void WorldMap_RunScript(s32 n) {
    s32 i                  = 0;
    sWorldMapScript->yield = 0;
    if (n > 0) {
        do {
            gWorldMapOpcodeTable[sWorldMapScript->code[sWorldMapScript->posSigned]]();
            if (sWorldMapScript->yield) {
                return;
            }
            i++;
        } while (i < n);
    }
}
