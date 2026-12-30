/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetKageTexAndPal(void);
void SetFlyArmTexAndPal(void);
void SetHitMarkTexAndPal(void);
void SetSnowAndStonePal(s32);
void SetNoneAnimeTex(void *, s32, s32);

void SetETC_TexAndPal(s32 a) {
    if (!gBattle->effectTexLoaded) {
        gBattle->effectTexLoaded = 1;
        SetKageTexAndPal();
        SetFlyArmTexAndPal();
        SetHitMarkTexAndPal();
        SetSnowAndStonePal(a);
        SetNoneAnimeTex((u8 *) gBattle + 0x510, 2, 2);
        SetNoneAnimeTex((u8 *) gBattle + 0x528, 2, 0xa);
    }
}
