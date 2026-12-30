/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 type : 2;
    u32 modelNo : 10;
    u32 refCount : 8;
    u32 instanceNo : 8;
    u32 top : 4;
} ModelTypeHeader;

typedef struct {
    ModelTypeHeader header;
    s32 pad[4];
    void *data;
    void *next;
} ModelTypeEntry;

extern ModelTypeEntry *SearchModelTypeSt(s32, s32);
extern ModelTypeEntry *OS_AllocFromHeap(u32, s32, s32);
extern void *ReadAnaFile(s32, s32 *, s32 *, s32);
extern void SetAdrsOfModel(void *);
extern void SetVRamFor3D(void *);

void *AddModelTypeSt(s32 type, s32 modelNo, s32 instanceNo) {
    ModelTypeEntry *entry;
    ModelTypeEntry *newEntry;
    s32 fileReq[4];

    entry = SearchModelTypeSt(type, modelNo);
    if (entry != 0) {
        entry->header.refCount += 1;
        return entry->data;
    }
    newEntry                    = OS_AllocFromHeap(0, -1, 0x1c);
    newEntry->header.type       = type;
    newEntry->header.modelNo    = modelNo;
    newEntry->header.refCount   = 1;
    newEntry->header.instanceNo = instanceNo;
    switch (type) {
        case 1:
            fileReq[1] = 2;
            break;
        case 0:
        default:
            fileReq[1] = 1;
            break;
    }
    fileReq[2]          = 2;
    fileReq[3]          = modelNo;
    newEntry->data      = ReadAnaFile(3, &fileReq[1], &fileReq[0], fileReq[2]);
    newEntry->next      = gBattle->modelTypes;
    gBattle->modelTypes = (ModelType *) newEntry;
    SetAdrsOfModel(newEntry->data);
    SetVRamFor3D(newEntry);
    return newEntry->data;
}
