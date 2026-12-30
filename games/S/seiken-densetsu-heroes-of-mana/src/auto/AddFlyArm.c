/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void *OS_AllocFromHeap(u32 data0, s32 data1, s32 c);
void AddFlyArm(s32 data0, s32 data1) {
    FlyArmNode *node = OS_AllocFromHeap(0, -1, 12);
    FlyArmNode **link;
    FlyArmNode *next;
    BattleState *battle;
    node->next  = 0;
    node->unk_0 = data0;
    node->unk_8 = data1;
    battle      = gBattle;
    next        = battle->flyArms;
    link        = &battle->flyArms;
    while (next != 0) {
        link = &next->next;
        next = next->next;
    }
    *link = node;
}
