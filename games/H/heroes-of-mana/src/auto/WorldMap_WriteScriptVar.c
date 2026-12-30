/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK sWorldMapScriptVars;
extern s32 sWorldMapScript;

void WorldMap_WriteScriptVar(s32 varId, s32 value) {
    s32 varBank;

    varBank = varId & 0xF800;
    switch (varBank) {                              /* irregular */
        case 0x1800:
            *(s32 *) ((u8 *) &sWorldMapScriptVars + ((varId & 0x1F) * 4)) = value;
            return;
        case 0x0:
            M2C_FIELD((sWorldMapScript + ((u32) (varId << 0x1B) >> 0x19)), s32 *, 0x10C) = value;
            return;
    }
}
