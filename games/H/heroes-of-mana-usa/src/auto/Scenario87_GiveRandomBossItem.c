#include "m2c.h"
typedef struct {
    u32 a[6];
} BossItemMessageList;
extern BossItemMessageList gScenario87BossItemMessageTable;
void MTG_BecomeDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
s32 CalRnd(void);
s32 GetKazuOfItem(s32);
void MessagePutAndWait(u32);
void GettingItemOneForFree(s32);
void MTG_ReturnDarkScreen(void);
void Scenario87_GiveRandomBossItem(s32 isSecondBoss) {
    BossItemMessageList messages = gScenario87BossItemMessageTable;
    s32 messageBase              = 0;
    s32 choice;
    s32 itemA = 0x4B;
    s32 itemB = 0x98;
    s32 itemC = 0xE5;
    if (isSecondBoss == 1) {
        itemA++;
        itemB++;
        itemC++;
        messageBase = 1;
    }
    MTG_BecomeDarkScreen();
    Routine_MessageRect(1, 10, 0x1C, 8);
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
