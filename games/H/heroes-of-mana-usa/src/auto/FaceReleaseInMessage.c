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

typedef struct Slot {
    u8 pad[0x8c];
    Face face[(0xd0 - 0x8c) / 0x14];
    u8 tail[0xd0 - 0x8c - 3 * 0x14];
} Slot;

typedef struct Msg {
    Slot slot[1];
} Msg;

typedef struct MsgFlags {
    u8 pad[0x338];
    u16 b0 : 2;
    u16 busy : 1;
    u16 rest : 13;
} MsgFlags;

extern u8 *data_ov000_02051550;
extern u8 *data_ov000_02051548;

void OS_FreeToHeap(s32 arena, s32 heap, void *ptr);
void deleteComObjBySt(void *mgr, void *obj);

void FaceReleaseInMessage(s32 idx, s32 slot) {
    if (((MsgFlags *) data_ov000_02051550)->busy) {
        return;
    }
    if (!((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->active) {
        return;
    }
    ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->active = 0;
    if (((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p90 != NULL) {
        OS_FreeToHeap(0, -1, ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p90);
        ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p90 = NULL;
    }
    ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p90 = NULL;
    if (((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p94 != NULL) {
        OS_FreeToHeap(0, -1, ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p94);
        ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p94 = NULL;
    }
    ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p94 = NULL;
    if (data_ov000_02051548 != NULL) {
        deleteComObjBySt(data_ov000_02051548 + 0x78c, ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p98);
    }
    ((Face *) (data_ov000_02051550 + slot * 0xd0 + 0x8c + idx * 0x14))->p98 = NULL;
}
