#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptActor *sWorldMapScript;
u16 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_Op02_IfCompare(void) {
    s32 a;
    s32 b;
    s32 r;
    a = WorldMap_ReadScriptOperand(1);
    b = WorldMap_ReadScriptOperand(3);
    r = 0;
    switch (sWorldMapScript->code[sWorldMapScript->posSigned + 5] & 0xf) {
        case 0:
            if (a == b) {
                r++;
            }
            break;
        case 1:
            if (a != b) {
                r++;
            }
            break;
        case 2:
            if (a > b) {
                r++;
            }
            break;
        case 3:
            if (a < b) {
                r++;
            }
            break;
        case 4:
            if (a >= b) {
                r++;
            }
            break;
        case 5:
            if (a <= b) {
                r++;
            }
            break;
        case 6:
            if (a & b) {
                r++;
            }
            break;
        case 7:
            if (a ^ b) {
                r++;
            }
            break;
        case 8:
            if (a | b) {
                r++;
            }
            break;
    }
    if (r == 1) {
        sWorldMapScript->posSigned += 8;
        return;
    }
    sWorldMapScript->posSigned = WorldMap_ReadScriptU16(6);
}
