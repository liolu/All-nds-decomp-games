#include "m2c.h"
typedef struct {
    u8 c[4];
} Color4;
typedef struct {
    s32 v;
} Fx32;
typedef struct {
    s32 unk_00;
    void *data;
    s32 frame;
    void *key;
    s32 keyFrame;
    void *nextKey;
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
} ColorCurvePlayer;
extern s32 KeyingColorKey_GetDuration(void *);
extern void *KeyingColorCurveData_GetNextKey(void *, void *);
extern void Fx32_DivTo(Fx32 *, s32 *, s32);
extern void KeyingColorKey_GetColor(Color4 *, void *);
extern s32 Math_LerpInt(s32, s32, Fx32);

void KeyingColorCurvePlayer_Update(ColorCurvePlayer *player) {
    Fx32 ratio;
    s32 elapsed;
    Color4 fromR;
    Color4 toR;
    Color4 fromG;
    Color4 toG;
    Color4 fromB;
    Color4 toB;
    Color4 fromA;
    Color4 toA;
    s32 red0;
    s32 green0;
    s32 blue0;
    s32 alpha0;
    void *following;
    player->frame += 1;
    player->keyFrame += 1;
    if (player->keyFrame >= KeyingColorKey_GetDuration(player->key)) {
        following = KeyingColorCurveData_GetNextKey(player->data, player->key);
        if (following != 0) {
            player->key = following;
        }
        player->keyFrame = 0;
        player->nextKey  = KeyingColorCurveData_GetNextKey(player->data, player->key);
        if (player->nextKey == 0) {
            player->nextKey = player->key;
        }
    }
    elapsed = player->keyFrame << 16;
    Fx32_DivTo(&ratio, &elapsed, KeyingColorKey_GetDuration(player->key));
    KeyingColorKey_GetColor(&fromR, player->key);
    KeyingColorKey_GetColor(&toR, player->nextKey);
    red0 = Math_LerpInt(fromR.c[0], toR.c[0], ratio);
    KeyingColorKey_GetColor(&fromG, player->key);
    KeyingColorKey_GetColor(&toG, player->nextKey);
    green0 = Math_LerpInt(fromG.c[1], toG.c[1], ratio);
    KeyingColorKey_GetColor(&fromB, player->key);
    KeyingColorKey_GetColor(&toB, player->nextKey);
    blue0 = Math_LerpInt(fromB.c[2], toB.c[2], ratio);
    KeyingColorKey_GetColor(&fromA, player->key);
    KeyingColorKey_GetColor(&toA, player->nextKey);
    alpha0        = Math_LerpInt(fromA.c[3], toA.c[3], ratio);
    player->red   = red0;
    player->green = green0;
    player->blue  = blue0;
    player->alpha = alpha0;
}
