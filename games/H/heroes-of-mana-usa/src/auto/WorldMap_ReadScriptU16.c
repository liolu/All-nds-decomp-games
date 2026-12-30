#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptActor *sWorldMapScript;
u16 WorldMap_ReadScriptU16(s32 a) {
    s32 i = sWorldMapScript->posSigned + a;
    u8 *b = sWorldMapScript->code;
    return *(u8 *) ((s32) b + i) + (*(u8 *) ((s32) b + (i + 1)) << 8);
}
