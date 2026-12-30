/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuCopy16(void *, s32, s32);
s32 OS_FreeToHeap(s32, s32, void *);

void TrsFlyArmWork(void) {
    void *node;
    void *sentNode;
    s32 dst;

    node = (void *) gBattle->flyArmTrsList;
    dst  = gBattle->trsData + gBattle->trsOffset;
    if (node != NULL) {
        do {
            if ((u32) gBattle->trsOffset > 0x7ECU) {
                break;
            }
            sentNode = node;
            MIi_CpuCopy16(node, dst, 0x14);
            dst += 0x14;
            gBattle->trsOffset += 0x14;
            node = M2C_FIELD(node, void **, 0x14);
            if (sentNode != NULL) {
                OS_FreeToHeap(0, -1, sentNode);
            }
        } while (node != NULL);
    }
    gBattle->flyArmTrsList = node;
}
