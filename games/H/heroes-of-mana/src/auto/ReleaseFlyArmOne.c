/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct FlyArmPatternInfo {
    u8 pad[4];
    s32 unk_4;
} FlyArmPatternInfo;

typedef struct FlyArm {
    u8 pad[0xc];
    FlyArmPatternInfo *info;
    u8 pad2[0x54 - 0x10];
    void *texBuffer;
    s32 tex0;
    s32 tex1;
    u8 pad3[0x78 - 0x60];
    s32 unk_78;
} FlyArm;

typedef struct FlyArmEntry {
    FlyArm *arm;
    struct FlyArmEntry *next;
    void *buffer;
} FlyArmEntry;

void OS_FreeToHeap(s32, s32, void *);
void ReleaseTexBefore(s32);
void CancelTransTex2VramForArm(FlyArm *);

void ReleaseFlyArmOne(FlyArmEntry *entry) {
    FlyArm *arm;
    if (entry != 0) {
        ReleaseFlyArmOne(entry->next);
        arm = entry->arm;
        if (arm->info->unk_4 != 0 && arm->texBuffer != 0) {
            OS_FreeToHeap(0, -1, arm->texBuffer);
            arm->texBuffer = 0;
        }
        ReleaseTexBefore(arm->tex0);
        ReleaseTexBefore(arm->tex1);
        CancelTransTex2VramForArm(arm);
        arm->unk_78 = 0;
        if (entry->buffer != 0) {
            OS_FreeToHeap(0, -1, entry->buffer);
            entry->buffer = 0;
        }
        if (entry->arm != 0) {
            OS_FreeToHeap(0, -1, entry->arm);
            entry->arm = 0;
        }
        if (entry != 0) {
            OS_FreeToHeap(0, -1, entry);
        }
    }
}
