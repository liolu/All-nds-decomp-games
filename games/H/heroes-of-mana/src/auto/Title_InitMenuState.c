#include "m2c.h"
#include "ov113_state.h"
extern TitleState sTitleState;
extern s32 data_02036720_end;
void Title_InitMenuState(void) {
    sTitleState.unk_414_9  = 0;
    sTitleState.unk_414_10 = 0;
    sTitleState.unk_414_11 = 0;
    sTitleState.unk_418    = (((sTitleState.unk_418 & ~0xff) | 8) & ~0xff00) | 0x800;
    sTitleState.unk_414_14 = 0;
    sTitleState.unk_414_8  = 0;
    if (sTitleState.unk_414_13) {
        sTitleState.state = 0;
        return;
    }
    if (data_02036720_end != 0) {
        sTitleState.state = 0x14;
    } else {
        sTitleState.state = 0;
    }
}
