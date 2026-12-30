#include "m2c.h"

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 FSi_GetPackedName(s32, s32);

s32 FS_FindArchive(s32, s32);

extern s32 arc_list;

s32 FS_RegisterArchiveName(void *arc, s32 name, s32 nameLen) {
    s32 irqState;
    s32 result;
    void *next;
    void *tail;

    result   = 0;
    irqState = OS_DisableInterrupts();
    if (FS_FindArchive(name, nameLen) == 0) {
        tail = M2C_FIELD(&arc_list, void **, 0);
        if (tail == NULL) {
            M2C_FIELD(&arc_list, void **, 0) = arc;
            M2C_FIELD(&arc_list, void **, 4) = arc;
            M2C_FIELD(&arc_list, s32 *, 0xC) = 0;
            M2C_FIELD(&arc_list, s16 *, 0xA) = 0;
            M2C_FIELD(&arc_list, s16 *, 8)   = 0;
        } else {
            next = M2C_FIELD(tail, void **, 4);
            if (next != NULL) {
                do {
                    tail = next;
                    next = M2C_FIELD(next, void **, 4);
                } while (next != NULL);
            }
            M2C_FIELD(tail, void **, 4) = arc;
            M2C_FIELD(arc, void **, 8)  = tail;
        }
        M2C_FIELD(arc, s32 *, 0) = FSi_GetPackedName(name, nameLen);
        result                   = 1;
        M2C_FIELD(arc, s32 *, 0x1C) |= 1;
    }
    OS_RestoreInterrupts(irqState);
    return result;
}
