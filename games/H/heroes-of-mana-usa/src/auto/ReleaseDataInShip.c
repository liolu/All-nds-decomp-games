/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

void OS_FreeToHeap(s32, s32, void *);
void ReleaseUpUnit256Data(s32, s32);
void ReleaseUpFactoryData(s32);
void ReleaseUnitListGraData(void);
void DeleteUnitStatusInShip(void);
void DeleteDeleteWinInShip(void);
void DeleteIconListWinInShip(void);
void DeleteShisetuIcon(void);
void DeleteCommonIconInShip(void);
void DeleteHelpInShip(void);
void DeleteConfirmationInShip(void);
void deleteComObj(void *);

void ReleaseDataInShip(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 4; j++) {
            ReleaseUpUnit256Data(i, j);
        }
        ReleaseUpFactoryData(i);
    }
    ReleaseUnitListGraData();
    DeleteUnitStatusInShip();
    DeleteDeleteWinInShip();
    DeleteIconListWinInShip();
    DeleteShisetuIcon();
    DeleteCommonIconInShip();
    DeleteHelpInShip();
    DeleteConfirmationInShip();
    if (((void *) gShipScreen->iconObjData) != NULL) {
        OS_FreeToHeap(0, -1, ((void *) gShipScreen->iconObjData));
        gShipScreen->iconObjData = NULL;
    }
    for (i = 0; i < 3; i++) {
        if (gShipScreen->unk_1C[i] != NULL) {
            OS_FreeToHeap(0, -1, gShipScreen->unk_1C[i]);
            gShipScreen->unk_1C[i] = NULL;
        }
    }
    if (gShipScreen->iconObjData2 != NULL) {
        OS_FreeToHeap(0, -1, gShipScreen->iconObjData2);
        gShipScreen->iconObjData2 = NULL;
    }
    if (gShipScreen->iconObjData3 != NULL) {
        OS_FreeToHeap(0, -1, gShipScreen->iconObjData3);
        gShipScreen->iconObjData3 = NULL;
    }
    if (gShipScreen->touchIconData != NULL) {
        OS_FreeToHeap(0, -1, gShipScreen->touchIconData);
        gShipScreen->touchIconData = NULL;
    }
    if (gShipScreen->mapBufferA_arr[1].unk_4 != NULL) {
        OS_FreeToHeap(0, -1, gShipScreen->mapBufferA_arr[1].unk_4);
        gShipScreen->mapBufferA_arr[1].unk_4 = NULL;
    }
    if (gShipScreen->boardPaletteSel != NULL) {
        OS_FreeToHeap(0, -1, gShipScreen->boardPaletteSel);
        gShipScreen->boardPaletteSel = NULL;
    }
    for (i = 0; i < 2; i++) {
        if (gShipScreen->mapBufferA_arr[i].unk_0 != NULL) {
            OS_FreeToHeap(0, -1, gShipScreen->mapBufferA_arr[i].unk_0);
            gShipScreen->mapBufferA_arr[i].unk_0 = NULL;
        }
    }
    deleteComObj(gShipScreen->icons_arr);
    deleteComObj(gShipScreen->touchIcons);
    if (gShipScreen != NULL) {
        OS_FreeToHeap(0, -1, gShipScreen);
        gShipScreen = NULL;
    }
}
