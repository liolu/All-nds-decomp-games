/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov109_state.h"

void SetUpDataInShip(void);
void AengineSetUpForShipInner(void);
void BengineSetUpForShipInner(void);
void KihonPalTrans(void);
void MesPalTransToObjPal(void);
void IconPalTransInShip(s32, s32, s32);
void PutCommonIconInShip(void);
void PutCarisumaSkill(void);
void PutNowCanMakeUnitKazu(void);
void PutWirelessLevel(void);
void SetUpFactoryData(s32, s32);
s32 oneLoopInShip(s32);
void FadeInScreen(s32);
void InitMessageScreenForDS(s32);
void MoveShipShake(void);
void MoveUnitAndAnime(s32, s32);
void PutMakingGage(void);
void MoveUnitAllInShip(void);
void SetBrightnessEng(s32, s32);
void ChangeComObjByFunc(void *, void *);
void deleteComObjByPutflag(void *);
void putOneSelUnitKazuIcon(s32, s32);
void putOneShisetuIcon(s32, s32);
void ChangeObjAnimeInShipAeng(s32, s32);
void touchIconEffectInShip(void);
void deleteTouchPosIconInShip(void);
void ReleaseExtObjPaletteTrans(void);
void ReleaseExtBGPaletteTrans(void);
void ReleaseTexPaletteTrans(void);
void DeleteMakingGage(void);
void DeleteCommonIconInShip(void);
void FadeOutScreen(s32);
void FadeOutScreenX2X(s32, s32, s32);
void ReleaseDataInShip(void);
void changeMoveLeftOneChar(void);
void changeMoveRightOneChar(void);

void InShipRoutine(u32 arg) {
    s32 i;

    gBattle->mapOnBottomScreen = 0;
    SetUpDataInShip();
    gShipScreen->nation = arg;
    AengineSetUpForShipInner();
    BengineSetUpForShipInner();
    KihonPalTrans();
    MesPalTransToObjPal();
    IconPalTransInShip(4, 0, 0);
    IconPalTransInShip(5, 0, 1);
    IconPalTransInShip(6, 1, 0);
    PutCommonIconInShip();
    PutCarisumaSkill();
    PutNowCanMakeUnitKazu();
    if (gBattle->isMultiplayer != 0) {
        gBattle->shownWirelessLevel = 0;
        PutWirelessLevel();
    }
    for (i = 0; i < 9; i++) {
        FacilitySlot *e = &gGameData->nations[gShipScreen->nation].facilities[i];
        if (e->state != 0) {
            s32 k = i;
            if (i == 8) {
                k = i + e->godBeastType;
            }
            SetUpFactoryData(e->position, k);
        }
    }
    oneLoopInShip(0);
    FadeInScreen(3);
    InitMessageScreenForDS(0);
    for (;;) {
        if (gBattle->linkError != 0) {
            gBattle->linkLostFrames = 0;
            break;
        }
        if (oneLoopInShip(1) == 0) {
            break;
        }
        MoveShipShake();
        if (gShipScreen->state == 1 || gShipScreen->state == 0xF || gShipScreen->state == 0x10) {
            break;
        }
        if (gBattle->isMultiplayer != 0) {
            if (((s32) (*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1) {
                break;
            }
        }
        if (gShipScreen->animState == 0x11) {
            MoveUnitAndAnime(0, 0);
        } else {
            MoveUnitAndAnime(1, 0);
        }
        PutMakingGage();
        MoveUnitAllInShip();
        if (gShipScreen->state == 1 || gShipScreen->state == 0xF || gShipScreen->state == 0x10) {
            break;
        }
        if (gShipScreen->animState == 0) {
            goto L0;
        }
        if (gShipScreen->animState == 2) {
            goto L2;
        }
        if (gShipScreen->animState == 3) {
            goto L3;
        }
        if (gShipScreen->animState != 0x11) {
            continue;
        }
        {
            if (gShipScreen->animTimer != 0) {
                gShipScreen->animTimer -= 1;
                SetBrightnessEng(3, ((0x5A - gShipScreen->animTimer) << 4) / 0x5A);
            }
            if (gShipScreen->animTimer == 0) {
                gShipScreen->state    = 0x10;
                gShipScreen->exitFade = 1;
                *(volatile s32 *) REG_DISPCNT_ADDR &= ~0x1F00;
                *(volatile s32 *) REG_DB_DISPCNT_ADDR &= ~0x1F00;
            }
            continue;
        }
    L2: {
        ChangeComObjByFunc(gShipScreen->icons_arr, changeMoveLeftOneChar);
        deleteComObjByPutflag(gShipScreen->icons_arr);
        gShipScreen->animTimer -= 1;
        if (gShipScreen->animTimer == 2) {
            if (gShipScreen->state == 0xE) {
                putOneSelUnitKazuIcon(gShipScreen->listScroll + 4, 0xDC);
                if (gShipScreen->selectedCount == gShipScreen->entryIds[gShipScreen->listScroll + 4]) {
                    ChangeObjAnimeInShipAeng(gShipScreen->selectedCount + 0xFF26, 1);
                }
            } else {
                putOneShisetuIcon(gShipScreen->listScroll + 5, 0xDC);
                if (gShipScreen->selectedFacility == gShipScreen->entryIds[gShipScreen->listScroll + 5]) {
                    ChangeObjAnimeInShipAeng(gShipScreen->selectedFacility + 0xFF0A, 1);
                }
            }
        }
        if (gShipScreen->animTimer == 0) {
            gShipScreen->animState = 0;
        }
        continue;
    }
    L3: {
        ChangeComObjByFunc(gShipScreen->icons_arr, changeMoveRightOneChar);
        deleteComObjByPutflag(gShipScreen->icons_arr);
        gShipScreen->animTimer -= 1;
        if (gShipScreen->animTimer == 2) {
            if (gShipScreen->state == 0xE) {
                putOneSelUnitKazuIcon(gShipScreen->listScroll, 0x5C);
                if (gShipScreen->selectedCount == gShipScreen->entryIds[gShipScreen->listScroll]) {
                    ChangeObjAnimeInShipAeng(gShipScreen->selectedCount + 0xFF26, 1);
                }
            } else {
                putOneShisetuIcon(gShipScreen->listScroll, 0x44);
                if (gShipScreen->selectedFacility == gShipScreen->entryIds[gShipScreen->listScroll]) {
                    ChangeObjAnimeInShipAeng(gShipScreen->selectedFacility + 0xFF0A, 1);
                }
            }
        }
        if (gShipScreen->animTimer == 0) {
            gShipScreen->animState = 0;
        }
        continue;
    }
    L0: {
        switch (gShipScreen->state) {
            case 0:
                touchIconEffectInShip();
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
                touchIconEffectInShip();
                break;
        }
        continue;
    }
    }
    gBattle->inShip = 0;
    deleteTouchPosIconInShip();
    ReleaseExtObjPaletteTrans();
    ReleaseExtBGPaletteTrans();
    ReleaseTexPaletteTrans();
    DeleteMakingGage();
    DeleteCommonIconInShip();
    switch (gShipScreen->exitFade) {
        case 0:
            FadeOutScreen(3);
            break;
        case 1:
            FadeOutScreenX2X(3, 0x10, -0x10);
            break;
    }
    ReleaseDataInShip();
}
