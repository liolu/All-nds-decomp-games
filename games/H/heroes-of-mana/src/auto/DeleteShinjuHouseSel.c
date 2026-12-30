/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

void deleteComObjByComno(void *, s32);
void DeleteHelpInShip(void);
void DeleteDeleteWinInShip(void);
void DeleteShisetuUnitName(void);

void DeleteShinjuHouseSel(void) {
    if (gShipScreen->godHouseShown) {
        gShipScreen->godHouseShown = 0;
        deleteComObjByComno((u8 *) gShipScreen + 0x3C, 0xFF68);
        DeleteShisetuUnitName();
        DeleteDeleteWinInShip();
        DeleteHelpInShip();
    }
}
