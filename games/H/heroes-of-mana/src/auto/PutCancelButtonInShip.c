/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

typedef struct Icon {
    char unk_00[8];
    u8 unk_08;
    char unk_09[0x69];
    u16 comNo;
} Icon;

extern Icon *SetStatusIcon(int, int, int, int, int, int, int, void *, int, int);

void PutCancelButtonInShip(int id) {
    Icon *icon   = SetStatusIcon(id, 0x4d, 0xf4, 0xb0, gShipScreen->iconPalette, 0, 0, gShipScreen->icons_arr,
                                 gShipScreen->iconObjData, 0);
    icon->comNo  = 0x4d;
    icon->unk_08 = 0xb;
    gShipScreen->bits_0 |= 0x400;
}
