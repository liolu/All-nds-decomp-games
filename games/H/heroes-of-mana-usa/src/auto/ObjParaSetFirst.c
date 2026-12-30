/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuCopy16(u8 *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
void ModelWorkInit(void);

typedef struct ObjParaPacket {
    u32 unk_0;
    u8 *data;
} ObjParaPacket;

void ObjParaSetFirst(ObjParaPacket *packet) {
    u8 *data;

    data           = packet->data;
    gBattle->mapNo = *(s32 *) data;
    ModelWorkInit();
    MIi_CpuCopy16(data + 4, gGameData->units, 0x11E0);
    MIi_CpuCopy16(data + 0x11E4, gGameData->nations, 0xB40);
    if (packet->data != NULL) {
        OS_FreeToHeap(0, -1, packet->data);
        packet->data = NULL;
    }
}
