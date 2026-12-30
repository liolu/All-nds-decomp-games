#include "m2c.h"

typedef struct OamSlot {
    s32 attr01;
    u16 attr2;
} OamSlot;
typedef struct OptionRowSpriteView {
    u8 unk_0[0x510];
    OamSlot rows[1][8];
} OptionRowSpriteView;
extern OptionRowSpriteView sOptionWork;

void Option_HideEventRowSprites(s32 row) {
    s32 i;
    for (i = 0; i < 8; i++) {
        sOptionWork.rows[row][i].attr01 = 0x200;
        sOptionWork.rows[row][i].attr2  = 0;
    }
}
