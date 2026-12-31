/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_000[0x148];
    u32 flags;
    u8 pad_14C[0x68];
    s32 value;
    s32 savedValue;
    s32 posX;
    s32 posY;
    s32 startX;
    s32 startY;
    s32 velX;
    s32 velY;
    s32 baseVelX;
    s32 baseVelY;
} State;

typedef struct {
    u8 pad[0x3000];
    State st;
} Obj;

void func_0205336c(Obj *obj, s32 arg1, s32 mode, s32 x, s32 y, s32 vx, s32 vy, s32 value) {
    obj->st.value = value;
    switch (mode) {
    case 1:
        obj->st.flags |= 4;
        obj->st.baseVelX = obj->st.velX = vx;
        obj->st.baseVelY = obj->st.velY = vy;
        obj->st.startX = obj->st.posX = x * 100;
        obj->st.startY = obj->st.posY = y * 100;
        obj->st.savedValue = obj->st.value;
        break;
    case 0:
        obj->st.flags &= ~4;
        obj->st.velX = 0;
        obj->st.velY = 0;
        break;
    case 2:
        obj->st.flags |= 4;
        obj->st.velX = 0;
        obj->st.velY = 0;
        break;
    case 3:
        obj->st.flags |= 4;
        obj->st.velX = vx;
        obj->st.velY = vy;
        obj->st.posX = obj->st.startX;
        obj->st.posY = obj->st.startY;
        obj->st.velX = obj->st.baseVelX;
        obj->st.velY = obj->st.baseVelY;
        obj->st.value = obj->st.savedValue;
        break;
    }
}
