#include "m2c.h"

extern M2C_UNK sEventGlobalVars;
extern s32 sEventRunState;

s32 Event_ReadVariable(s32 varId) {
    s32 varBank;

    varBank = varId & 0xF800;
    switch (varBank) {                              /* irregular */
        case 0x0:
            return M2C_FIELD((sEventRunState + ((u32) (varId << 0x1B) >> 0x19)), s32 *, 0xF8);
        case 0x1800:
            return *(s32 *) ((u8 *) &sEventGlobalVars + ((varId & 0x1F) * 4));
        default:
            return 0;
    }
}
