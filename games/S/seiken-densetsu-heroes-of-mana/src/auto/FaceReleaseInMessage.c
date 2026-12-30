/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Face {
    u32 active : 1;
    u32 rest : 31;
    void *p90;
    void *p94;
    void *p98;
    u8 pad10[4];
} Face;

typedef struct MsgFlags {
    u8 pad[0x358];
    u16 b0 : 2;
    u16 busy : 1;
    u16 rest : 13;
} MsgFlags;

extern u8 *gMessage;
extern u8 *gBattle;

void OS_FreeToHeap(s32 arena, s32 heap, void *ptr);
void deleteComObjBySt(void *mgr, void *obj);

void FaceReleaseInMessage(s32 idx, s32 slot) {
    if (((MsgFlags *) gMessage)->busy) {
        return;
    }
    if (!((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->active) {
        return;
    }
    ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->active = 0;
    if (((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p90 != NULL) {
        OS_FreeToHeap(0, -1, ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p90);
        ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p90 = NULL;
    }
    ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p90 = NULL;
    if (((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p94 != NULL) {
        OS_FreeToHeap(0, -1, ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p94);
        ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p94 = NULL;
    }
    ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p94 = NULL;
    if (gBattle != NULL) {
        deleteComObjBySt(gBattle + 0x78c, ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p98);
    }
    ((Face *) (gMessage + slot * 0xd0 + 0x8c + idx * 0x14))->p98 = NULL;
}
