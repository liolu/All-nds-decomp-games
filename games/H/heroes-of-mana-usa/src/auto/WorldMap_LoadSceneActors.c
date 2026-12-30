/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 type : 8;
    u32 unk_1 : 8;
    u32 unk_0_16 : 3;
    u32 unk_bits : 13;
    u16 entryPos;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    u32 pad[3];
} ActorThread;

typedef struct {
    u32 x;
    u32 y;
    u32 z;
    u32 targetX;
    u32 targetY;
    u32 targetZ;
    u16 targetHeading;
    u16 unk_1A;
    u16 heading;
    u16 unk_1E;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u8 *code;
    u32 *constants;
    u16 *labels;
    ActorThread threads[8];
    u32 unk_F4[4];
    u32 currentThread;
    u32 unk_108;
    u32 variables[0x100];
    u16 savedPos;
    u16 unk_50E_0 : 1;
    u16 onMinimap : 1;
    u16 unk_50E_2 : 1;
    u16 unk_50E_3 : 1;
    u16 unk_bits : 12;
} SceneActor;

typedef struct {
    u16 count;
    u16 pad;
    SceneActor *actors;
    u32 vars[0x200];
    u32 *eventData;
} SceneScript;

typedef struct {
    u32 pad : 22;
    u32 unk_0_16 : 1;
    u32 unk_bits : 9;
} WorkFlags;

extern SceneScript sWorldMapActors;
extern u8 sWorldMapWork[];

void WorldMap_LoadEventScript(s32);
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(u32, s32, void *);
void WorldMap_RunActorInitScripts(void);

void WorldMap_LoadSceneActors(s32 sceneNo) {
    s32 i;
    s32 k;
    s32 j;
    u32 *data;
    u16 *halfData;

    sWorldMapActors.count = 0;
    if (sceneNo == -1) {
        return;
    }
    WorldMap_LoadEventScript(sceneNo);
    for (i = 0; i < 0x200; i++) {
        sWorldMapActors.vars[i] = 0;
    }
    data                   = sWorldMapActors.eventData;
    sWorldMapActors.count  = *data++;
    sWorldMapActors.actors = OS_AllocFromHeap(0, -1, sWorldMapActors.count * 0x510);
    for (i = 0; i < sWorldMapActors.count; i++) {
        sWorldMapActors.actors[i].unk_20 = data[0];
        sWorldMapActors.actors[i].unk_22 = data[1];
        if (sWorldMapActors.actors[i].unk_22 != 0) {
            sWorldMapActors.actors[i].labels = OS_AllocFromHeap(0, -1, sWorldMapActors.actors[i].unk_22 * 2);
        }
        halfData = (u16 *) (data + 2);
        for (j = 0; j < sWorldMapActors.actors[i].unk_22; j++) {
            sWorldMapActors.actors[i].labels[j] = *halfData++;
        }
        sWorldMapActors.actors[i].unk_24 = *(u32 *) halfData;
        data                             = (u32 *) halfData + 1;
        if (sWorldMapActors.actors[i].unk_24 != 0) {
            sWorldMapActors.actors[i].constants = OS_AllocFromHeap(0, -1, sWorldMapActors.actors[i].unk_24 * 4);
        }
        for (j = 0; j < sWorldMapActors.actors[i].unk_24; j++) {
            sWorldMapActors.actors[i].constants[j] = *data++;
        }
        sWorldMapActors.actors[i].unk_26 = *data++;
        if (sWorldMapActors.actors[i].unk_26 != 0) {
            sWorldMapActors.actors[i].code = OS_AllocFromHeap(0, -1, sWorldMapActors.actors[i].unk_26 + 0x20);
            MIi_CpuCopy16(data, sWorldMapActors.actors[i].code, sWorldMapActors.actors[i].unk_26);
            data += sWorldMapActors.actors[i].unk_26 / 4;
        }
        for (j = 0; j < 8; j++) {
            sWorldMapActors.actors[i].threads[j].entryPos = 0xFFFF;
            sWorldMapActors.actors[i].threads[j].unk_6    = 0xFFFF;
            sWorldMapActors.actors[i].threads[j].unk_A    = 0;
            sWorldMapActors.actors[i].threads[j].type     = 0xF;
            sWorldMapActors.actors[i].threads[j].unk_0_16 = 0;
        }
        for (j = 0; j < 4; j++) {
            sWorldMapActors.actors[i].unk_F4[j] = 0;
        }
        for (k = 0; k < 0x100; k++) {
            sWorldMapActors.actors[i].variables[k] = 0;
        }
        sWorldMapActors.actors[i].savedPos      = 0;
        sWorldMapActors.actors[i].currentThread = 0;
        sWorldMapActors.actors[i].unk_108       = 0;
        sWorldMapActors.actors[i].unk_50E_0     = 0;
        sWorldMapActors.actors[i].currentThread = 0;
        sWorldMapActors.actors[i].onMinimap     = 0;
        sWorldMapActors.actors[i].unk_50E_2     = 0;
        sWorldMapActors.actors[i].unk_50E_3     = 0;
        sWorldMapActors.actors[i].x             = 0;
        sWorldMapActors.actors[i].y             = 0;
        sWorldMapActors.actors[i].z             = 0;
        sWorldMapActors.actors[i].targetX       = 0;
        sWorldMapActors.actors[i].targetY       = 0;
        sWorldMapActors.actors[i].targetZ       = 0;
        sWorldMapActors.actors[i].unk_1A        = 0;
        sWorldMapActors.actors[i].heading       = 0;
        sWorldMapActors.actors[i].unk_1E        = 0;
        sWorldMapActors.actors[i].targetHeading = 0;
    }
    OS_FreeToHeap(0, -1, sWorldMapActors.eventData);
    sWorldMapActors.vars[0] = ((WorkFlags *) (sWorldMapWork + 0x410))->unk_0_16;
    WorldMap_RunActorInitScripts();
}
