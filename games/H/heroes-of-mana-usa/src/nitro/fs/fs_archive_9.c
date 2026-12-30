#include "engine.h"
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 arc_list;

void FS_ReleaseArchiveName(s32 arc) {
    s32 irqState;
    void *next;
    void *prev;

    if (M2C_FIELD(arc, s32 *, 0) == 0) {
        return;
    }
    irqState = OS_DisableInterrupts();
    next     = M2C_FIELD(arc, void **, 4);
    if (next != NULL) {
        M2C_FIELD(next, void **, 8) = (void *) M2C_FIELD(arc, void **, 8);
    }
    prev = M2C_FIELD(arc, void **, 8);
    if (prev != NULL) {
        M2C_FIELD(prev, void **, 4) = (void *) M2C_FIELD(arc, void **, 4);
    }
    M2C_FIELD(arc, s32 *, 0)   = 0;
    M2C_FIELD(arc, void **, 8) = NULL;
    M2C_FIELD(arc, void **, 4) = NULL;
    M2C_FIELD(arc, s32 *, 0x1C) &= ~1;
    if (M2C_FIELD(&arc_list, s32 *, 4) == arc) {
        M2C_FIELD(&arc_list, s32 *, 4)   = M2C_FIELD(&arc_list, s32 *, 0);
        M2C_FIELD(&arc_list, s32 *, 0xC) = 0;
        M2C_FIELD(&arc_list, s16 *, 0xA) = 0;
        M2C_FIELD(&arc_list, s16 *, 8)   = 0;
    }
    OS_RestoreInterrupts(irqState);
}
