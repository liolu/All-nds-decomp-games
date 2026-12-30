/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    void (*close)(void);
} WirelessCallbacks;
typedef struct {
    u8 unk_000[0xf44];
    WirelessCallbacks *callbacks;
} WirelessRequests;

void Wireless_OpenScreen(s32, s32);
s32 Wireless_SaveCurrentSlot(void);
void Wireless_CloseScreen(s32);
s32 PM_GetLCDPower(void);
s32 PM_SetLCDPower(s32);
s32 Wireless_UpdateLobbyInput(void);
void SetTrsObjCommand(s32, s32, s32, s32);
void Wireless_UpdateFrame(void);
s32 CallTrsForLoop(void);

extern TrsRequestWork gTrsRequests;

s32 Sample_SeparateOfAfterBattle(void) {
    s32 choice;
    s32 delay;

    gBattle->afterBattleLocked = 1;
    Wireless_OpenScreen(0x10000, 0x40000000);
    Wireless_SaveCurrentSlot();
    Wireless_CloseScreen(0x10000);
    if (((s32) (*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 0 && PM_GetLCDPower() == 0) {
        do {
        } while (PM_SetLCDPower(1) != 1);
    }
    if (gBattle->isChild == 0) {
        Wireless_OpenScreen(0x20000, 0x40000000);
    } else {
        Wireless_OpenScreen(0x40000, 0x40000000);
    }
    gBattle->closeDelay        = 0;
    gBattle->afterBattleChosen = 0;
    gBattle->afterBattleLocked = 0;
    while (1) {
        if (gBattle->afterBattleCommand == 0) {
            choice = 0;
            switch (Wireless_UpdateLobbyInput()) {
                case 9:
                    choice = 1;
                    break;
                case 10:
                    choice = 2;
                    break;
                case 11:
                    choice = 3;
                    break;
                case 12:
                    choice = 4;
                    break;
                case 14:
                    (*(WirelessRequests *) &gTrsRequests).callbacks->close();
                    return 0;
            }
            if (choice != 0) {
                gBattle->afterBattleChosen = 1;
                gBattle->afterBattleChoice = choice;
                SetTrsObjCommand(10, 12, choice, 0);
            }
        } else {
            Wireless_UpdateFrame();
        }
        if (gBattle->linkError != 0) {
            (*(WirelessRequests *) &gTrsRequests).callbacks->close();
            return 15;
        }
        if (CallTrsForLoop() == 0 || gBattle->isMultiplayer == 0) {
            if (gBattle->vsPhase != 8 && gBattle->vsPhase != 7) {
                (*(WirelessRequests *) &gTrsRequests).callbacks->close();
                return 0;
            }
        }
        if (gBattle->closeDelay == 0 && (u32) (gBattle->vsPhase - 7) <= 1) {
            gBattle->closeDelay = 1;
        }
        delay = gBattle->closeDelay;
        if (delay == 1) {
            break;
        }
        if (delay != 0) {
            gBattle->closeDelay = delay - 1;
        }
    }
    Wireless_CloseScreen(0x20000);
    return 1;
}
