#include "m2c.h"
typedef struct ColorKey {
    void *vtable;
    s32 unk_04;
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
} ColorKey;
typedef struct ColorCurvePlayer {
    u8 unk_00[4];
    void *data;
    s32 frame;
    ColorKey *key;
    s32 keyFrame;
    ColorKey *nextKey;
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
} ColorCurvePlayer;
extern s32 KeyingColorCurveData_GetFirstKey(void *);
extern ColorKey *MSL_OperatorNew(s32);
extern ColorKey *KeyingColorCurveData_GetNextKey(void *, ColorKey *);
extern void KeyingColorKey_GetColor(u8 *, ColorKey *);
extern u8 gKeyingColorKeyVtable[];
void KeyingColorCurvePlayer_Reset(ColorCurvePlayer *player) {
    u8 color[4];
    ColorKey *key;
    player->frame = -1;
    player->key   = (ColorKey *) KeyingColorCurveData_GetFirstKey(player->data);
    if (player->key == 0) {
        key = MSL_OperatorNew(12);
        if (key != 0) {
            key->vtable = gKeyingColorKeyVtable;
            key->red    = 0;
            key->green  = 0;
            key->blue   = 0;
            key->alpha  = 0xff;
        }
        player->key = key;
    }
    player->keyFrame = 0;
    player->nextKey  = KeyingColorCurveData_GetNextKey(player->data, player->key);
    if (player->nextKey == 0) {
        player->nextKey = player->key;
    }
    KeyingColorKey_GetColor(color, player->key);
    player->red   = color[0];
    player->green = color[1];
    player->blue  = color[2];
    player->alpha = color[3];
}
