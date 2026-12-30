#include "m2c.h"
typedef struct {
    s32 a[6];
} BossItemMessageList;
void MTG_BecomeDarkScreen(void);
void MTG_ReturnDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
s32 CalRnd(void);
s32 GetKazuOfItem(s32);
void MessagePutAndWait(s32);
void GettingItemOneForFree(s32);
extern BossItemMessageList gScenario40BossItemMessageTable;

void Scenario40_GiveRandomBossItem(s32 isSecondBoss) {
    BossItemMessageList messages = gScenario40BossItemMessageTable;
    s32 messageBase, choice, itemA, itemB, itemC;
    messageBase = 0;
    itemA       = 0x4b;
    itemB       = 0x98;
    itemC       = 0xe5;
    if (isSecondBoss == 1) {
        itemA++;
        itemB++;
        itemC++;
        messageBase = 1;
    }
    MTG_BecomeDarkScreen();
    Routine_MessageRect(1, 0xa, 0x1c, 8);
    choice = CalRnd() % 30;
    if (GetKazuOfItem(itemA) == 0) {
        choice = 0;
    } else if (GetKazuOfItem(itemB) == 0) {
        choice = 1;
    } else if (GetKazuOfItem(itemC) == 0) {
        choice = 2;
    } else if (choice < 10) {
        choice = 0;
    } else if (choice < 20) {
        choice = 1;
    } else {
        choice = 2;
    }
    MessagePutAndWait(messages.a[messageBase + choice * 2]);
    if (choice == 0) {
        GettingItemOneForFree(itemA);
    } else if (choice == 1) {
        GettingItemOneForFree(itemB);
    } else if (choice == 2) {
        GettingItemOneForFree(itemC);
    }
    MTG_ReturnDarkScreen();
}
