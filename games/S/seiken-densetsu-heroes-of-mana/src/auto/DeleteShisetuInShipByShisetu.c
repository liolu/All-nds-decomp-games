/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 type : 4;
    u32 id : 4;
    u32 rest : 24;
    u32 w1;
} Slot;
typedef struct {
    u8 pad[0x21c];
    Slot slot[1];
} Player;
void Make2DeleteForCarisuma(void);
void Make2DeleteForUnit(s32, u8);
void PutNowCanMakeUnitKazu(void);
void ReleaseUpFactoryData(u32);
void SetTrsObjCommand(s32, s32, s32, s32);
extern u8 gMakeUnitTable[];

void DeleteShisetuInShipByShisetu(s32 a, s32 b) {
    if (((Player *) (((u8 *) gGameData->nations) + a * 0x2D0))->slot[b].type == 3) {
        if (b != 6) {
            Make2DeleteForUnit(a, gMakeUnitTable[b]);
            if (gBattle->inShip != 0) {
                PutNowCanMakeUnitKazu();
            }
        } else {
            Make2DeleteForCarisuma();
            if (gBattle->inShip != 0) {
                PutNowCanMakeUnitKazu();
            }
        }
    }
    if (gBattle->inShip != 0) {
        ReleaseUpFactoryData(((Player *) (((u8 *) gGameData->nations) + a * 0x2D0))->slot[b].id);
    }
    ((Player *) (((u8 *) gGameData->nations) + a * 0x2D0))->slot[b].type = 0;
    if (gBattle->isMultiplayer != 0 && gBattle->isChild != 0) {
        SetTrsObjCommand(2, a, b, 0);
    }
}
