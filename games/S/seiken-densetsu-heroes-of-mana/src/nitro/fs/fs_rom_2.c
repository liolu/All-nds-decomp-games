#include "m2c.h"

s32 CARD_LockRom(u16);

s32 CARD_UnlockRom(u16);

extern s32 fsi_card_lock_id;

s32 FSi_RomArchiveProc(s32 file, s32 command) {
    switch (command) {
        case 9:
            CARD_LockRom((u16) fsi_card_lock_id);
            return 0;
        case 10:
            CARD_UnlockRom((u16) fsi_card_lock_id);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
