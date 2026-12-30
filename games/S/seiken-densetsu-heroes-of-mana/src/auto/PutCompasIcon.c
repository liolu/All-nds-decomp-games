/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
s32 GetCompasIconAtai(void);
CompassIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, u8 *, s32, s32);
void PutCompasIcon(s32 n) {
    if (gBattle->compassIcon == 0) {
        gBattle->compassDir = GetCompasIconAtai();
        gBattle->compassIcon =
            SetStatusIcon(0xffb5, gBattle->compassDir + 0xe, 0x10, 0x10, *(u16 *) (((u8 *) gDisplay) + n * 0x4b0 + 0x56c), 0,
                          0, (u8 *) gBattle + 0x78c, gBattle->iconObjData0, n);
        gBattle->compassIcon->unk_78 = &gBattle->compassIcon;
        gBattle->compassIcon->unk_3E |= 0x80;
    }
}
