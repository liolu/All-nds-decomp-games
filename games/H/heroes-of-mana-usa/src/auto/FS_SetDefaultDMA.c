#include "m2c.h"

extern s32 fsi_card_lock_id;
extern s32 fsi_arc_rom;

s32 OS_DisableInterrupts();
void OS_RestoreInterrupts(s32 arg0);
s32 FS_SuspendArchive(void *arc);
void FS_ResumeArchive(void *arc);

u32 FS_SetDefaultDMA(u32 dma) {
    s32 saved;
    s32 old;
    s32 suspended;

    saved                                    = OS_DisableInterrupts();
    old                                      = M2C_FIELD(&fsi_card_lock_id, s32 *, 0x4);
    suspended                                = FS_SuspendArchive(&fsi_arc_rom);
    M2C_FIELD(&fsi_card_lock_id, s32 *, 0x4) = dma;
    if (suspended != 0) {
        FS_ResumeArchive(&fsi_arc_rom);
    }
    OS_RestoreInterrupts(saved);
    return old;
}
