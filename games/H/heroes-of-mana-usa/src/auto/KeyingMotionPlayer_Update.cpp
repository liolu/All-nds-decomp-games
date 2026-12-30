#include "m2c.h"

extern "C" {
typedef struct {
    s32 v;
} Fx32;
typedef struct {
    Fx32 x;
    Fx32 y;
    Fx32 z;
} Vec3;

typedef struct {
    u8 unk_00[4];
    void *data;
    s32 frame;
    u8 *key;
    s32 keyFrame;
    u8 *nextKey;
    Fx32 values[9];
} MotionPlayer;

s32 KeyingMotionKey_GetDuration(u8 *);
u8 *KeyingMotionData_GetNextKey(void *, u8 *);
void Fx32_DivTo(Fx32 *, s32 *, s32);
Vec3 KeyingMotionKey_GetPosition(u8 *);
Vec3 KeyingMotionKey_GetRotation(u8 *);
Vec3 KeyingMotionKey_GetScale(u8 *);
void Fx32_Lerp(Fx32 *, Fx32, Fx32, Fx32);

void KeyingMotionPlayer_Update(MotionPlayer *player) {
    Fx32 ratio;
    s32 elapsed;
    Fx32 posX, posY, posZ, rotX, rotY, rotZ, scaleX, scaleY, scaleZ;
    u8 *following;

    player->frame += 1;
    player->keyFrame += 1;
    if (player->keyFrame >= KeyingMotionKey_GetDuration(player->key)) {
        following = KeyingMotionData_GetNextKey(player->data, player->key);
        if (following != 0) {
            player->key = following;
        }
        player->keyFrame = 0;
        player->nextKey  = KeyingMotionData_GetNextKey(player->data, player->key);
        if (player->nextKey == 0) {
            player->nextKey = player->key;
        }
    }
    elapsed = player->keyFrame << 16;
    Fx32_DivTo(&ratio, &elapsed, KeyingMotionKey_GetDuration(player->key));
    Fx32_Lerp(&posX, KeyingMotionKey_GetPosition(player->key).x, KeyingMotionKey_GetPosition(player->nextKey).x, ratio);
    player->values[0] = posX;
    Fx32_Lerp(&posY, KeyingMotionKey_GetPosition(player->key).y, KeyingMotionKey_GetPosition(player->nextKey).y, ratio);
    player->values[1] = posY;
    Fx32_Lerp(&posZ, KeyingMotionKey_GetPosition(player->key).z, KeyingMotionKey_GetPosition(player->nextKey).z, ratio);
    player->values[2] = posZ;
    Fx32_Lerp(&rotX, KeyingMotionKey_GetRotation(player->key).x, KeyingMotionKey_GetRotation(player->nextKey).x, ratio);
    player->values[3] = rotX;
    Fx32_Lerp(&rotY, KeyingMotionKey_GetRotation(player->key).y, KeyingMotionKey_GetRotation(player->nextKey).y, ratio);
    player->values[4] = rotY;
    Fx32_Lerp(&rotZ, KeyingMotionKey_GetRotation(player->key).z, KeyingMotionKey_GetRotation(player->nextKey).z, ratio);
    player->values[5] = rotZ;
    Fx32_Lerp(&scaleX, KeyingMotionKey_GetScale(player->key).x, KeyingMotionKey_GetScale(player->nextKey).x, ratio);
    player->values[6] = scaleX;
    Fx32_Lerp(&scaleY, KeyingMotionKey_GetScale(player->key).y, KeyingMotionKey_GetScale(player->nextKey).y, ratio);
    player->values[7] = scaleY;
    Fx32_Lerp(&scaleZ, KeyingMotionKey_GetScale(player->key).z, KeyingMotionKey_GetScale(player->nextKey).z, ratio);
    player->values[8] = scaleZ;
}
}
