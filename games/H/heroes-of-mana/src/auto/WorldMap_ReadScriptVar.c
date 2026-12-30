#include "m2c.h"

extern M2C_UNK sWorldMapScriptVars;
extern s32 sWorldMapScript;

s32 WorldMap_ReadScriptVar(s32 varId) {
    s32 varBank;

    varBank = varId & 0xF800;
    switch (varBank) {                              /* irregular */
        case 0x0:
            return M2C_FIELD((sWorldMapScript + ((u32) (varId << 0x1B) >> 0x19)), s32 *, 0x10C);
        case 0x1800:
            return *(s32 *) ((u8 *) &sWorldMapScriptVars + ((varId & 0x1F) * 4));
        default:
            return 0;
    }
}
