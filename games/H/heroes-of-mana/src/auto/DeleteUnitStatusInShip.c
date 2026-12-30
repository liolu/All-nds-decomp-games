/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

u16 *ReadShipsCompFile(int, int, int *);
void OS_FreeToHeap(int, int);
void deleteComObjByComno(void *, int);
void DeleteNoAnimeObjOnlyOne(void *);
void DeleteNameByNoAnimeObj(int, int);
void DeleteUnitStatusInShip(void) {
    int sz;
    int i;
    u16 *src;
    u16 *buf;
    s16 *dst;
    ShipScreen *screen = gShipScreen;
    if (screen->unitInfoShown) {
        screen->unitInfoShown  = 0;
        src                    = ReadShipsCompFile(2, 5, &sz);
        buf                    = src;
        gShipScreen->mapDirtyA = 1;
        dst                    = (s16 *) gShipScreen->mapBufferA_arr_[0];

        for (i = 0; i < sz / 2; i++) {
            if (*src & 0x3FF) {
                *dst = 0;
            }
            src++;
            dst++;
        }
        if (buf != 0) {
            OS_FreeToHeap(0, -1);
        }
        DeleteNoAnimeObjOnlyOne(gBattle->hpNumber);
        gBattle->hpNumber = 0;
        DeleteNoAnimeObjOnlyOne(gBattle->unitInfoNumber);
        gBattle->unitInfoNumber = 0;
        deleteComObjByComno(&gShipScreen->icons, 0xFF00);
        DeleteNameByNoAnimeObj(0, 0);
    }
}
