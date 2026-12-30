/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"

typedef struct {
    s32 w[8];
} RewardList;
extern RewardList gScenario83RewardItemTable;
extern RewardList gScenario83RewardMessageTable;
s32 CalRnd(void);
void GettingItemOneForFree(s32);

void Scenario83_GiveThreeRandomRewards(s32 *outMsg0, s32 *outMsg1, s32 *outMsg2) {
    RewardList items    = gScenario83RewardItemTable;
    RewardList messages = gScenario83RewardMessageTable;
    s32 i;
    for (i = 0; i < 8; i++) {
        s32 j            = CalRnd() % 8;
        s32 item         = items.w[i];
        s32 otherItem    = items.w[j];
        s32 message      = messages.w[i];
        s32 otherMessage = messages.w[j];
        items.w[i]       = otherItem;
        messages.w[i]    = otherMessage;
        items.w[j]       = item;
        messages.w[j]    = message;
    }
    GettingItemOneForFree(items.w[0]);
    GettingItemOneForFree(items.w[1]);
    GettingItemOneForFree(items.w[2]);
    *outMsg0 = messages.w[0];
    *outMsg1 = messages.w[1];
    *outMsg2 = messages.w[2];
}
