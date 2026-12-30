/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK sEventGlobalVars;
extern s32 sEventRunState;

void Event_WriteVariable(s32 varId, s32 value) {
    s32 varBank;

    varBank = varId & 0xF800;
    switch (varBank) {                              /* irregular */
        case 0x1800:
            *(s32 *) ((u8 *) &sEventGlobalVars + ((varId & 0x1F) * 4)) = value;
            return;
        case 0x0:
            M2C_FIELD((sEventRunState + ((u32) (varId << 0x1B) >> 0x19)), s32 *, 0xF8) = value;
            return;
    }
}
