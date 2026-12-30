#include "m2c.h"

typedef struct {
    s32 v;
} Fx32;

typedef struct {
    s32 (**vtable)(void *);
} FCurveKey;

typedef struct {
    u8 unk_00[4];
    void *data;
    s32 frame;
    FCurveKey *key;
    s32 keyFrame;
    FCurveKey *nextKey;
    Fx32 value;
} FCurvePlayer;

FCurveKey *KeyingFCurveData_GetNextKey(void *, FCurveKey *);
void Fx32_DivTo(Fx32 *, s32 *, s32);
void Fx32_Lerp(Fx32 *, Fx32, Fx32, Fx32);

void KeyingFCurvePlayer_Update(FCurvePlayer *player) {
    Fx32 ratio;
    s32 elapsed;
    Fx32 result;
    Fx32 from;
    Fx32 to;
    FCurveKey *following;
    player->frame += 1;
    player->keyFrame += 1;
    if (player->keyFrame >= (*player->key->vtable[6])(player->key)) {
        following = KeyingFCurveData_GetNextKey(player->data, player->key);
        if (following != 0) {
            player->key = following;
        }
        player->keyFrame = 0;
        player->nextKey  = KeyingFCurveData_GetNextKey(player->data, player->key);
        if (player->nextKey == 0) {
            player->nextKey = player->key;
        }
    }
    elapsed = player->keyFrame << 16;
    Fx32_DivTo(&ratio, &elapsed, (*player->key->vtable[6])(player->key));
    (*(void (**)(Fx32 *, FCurveKey *))((u8 *) player->key->vtable + 0x1c))(&from, player->key);
    (*(void (**)(Fx32 *, FCurveKey *))((u8 *) player->nextKey->vtable + 0x1c))(&to, player->nextKey);
    Fx32_Lerp(&result, from, to, ratio);
    player->value = result;
}
