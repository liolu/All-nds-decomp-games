/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    void *vtable;
    s32 duration;
    Vec3 position;
    Vec3 rotation;
    Vec3 scale;
} MotionKey;

typedef struct {
    s32 unk_00;
    s32 data;
    s32 frame;
    MotionKey *key;
    s32 keyFrame;
    MotionKey *nextKey;
    Vec3 position;
    Vec3 rotation;
    Vec3 scale;
} MotionPlayer;

extern u8 gKeyingMotionKeyVtable[];

MotionKey *MSL_OperatorNew(s32);
MotionKey *KeyingMotionData_GetFirstKey(s32);
MotionKey *KeyingMotionData_GetNextKey(s32, MotionKey *);
void KeyingMotionKey_GetPosition(Vec3 *, MotionKey *);
void KeyingMotionKey_GetRotation(Vec3 *, MotionKey *);
void KeyingMotionKey_GetScale(Vec3 *, MotionKey *);

void KeyingMotionPlayer_Reset(MotionPlayer *player) {
    Vec3 keyPosition;
    Vec3 keyRotation;
    Vec3 keyScale;
    MotionKey *key;

    player->frame = -1;
    player->key   = KeyingMotionData_GetFirstKey(player->data);
    if (player->key == 0) {
        key = MSL_OperatorNew(0x2c);
        if (key != 0) {
            key->vtable     = gKeyingMotionKeyVtable;
            key->position.x = 0;
            key->position.y = 0;
            key->position.z = 0;
            key->position.x = 0;
            key->position.y = 0;
            key->position.z = 0;
            key->rotation.x = 0;
            key->rotation.y = 0;
            key->rotation.z = 0;
            key->rotation.x = 0;
            key->rotation.y = 0;
            key->rotation.z = 0;
            key->scale.x    = 0;
            key->scale.y    = 0;
            key->scale.z    = 0;
            key->scale.x    = 0;
            key->scale.y    = 0;
            key->scale.z    = 0;
        }
        player->key = key;
    }
    player->keyFrame = 0;
    player->nextKey  = KeyingMotionData_GetNextKey(player->data, player->key);
    if (player->nextKey == 0) {
        player->nextKey = player->key;
    }
    KeyingMotionKey_GetPosition(&keyPosition, player->key);
    player->position.x = keyPosition.x;
    player->position.y = keyPosition.y;
    player->position.z = keyPosition.z;
    KeyingMotionKey_GetRotation(&keyRotation, player->key);
    player->rotation.x = keyRotation.x;
    player->rotation.y = keyRotation.y;
    player->rotation.z = keyRotation.z;
    KeyingMotionKey_GetScale(&keyScale, player->key);
    player->scale.x = keyScale.x;
    player->scale.y = keyScale.y;
    player->scale.z = keyScale.z;
}
