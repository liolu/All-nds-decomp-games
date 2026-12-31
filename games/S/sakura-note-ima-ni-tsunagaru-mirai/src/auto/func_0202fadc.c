/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 len;
    s32 x;
    s32 y;
    s32 active;
} Trail;

typedef struct {
    s32 unk0;
    s32 moving;
    u8 unk8[0xC];
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    u8 unk1C[0x18];
    Trail trail[6];
} Obj;

M2C_UNK func_0200f468();
s32 Sqrt();

void func_0202fadc(Obj *obj) {
    s32 i;
    s32 dx;
    s32 dy;

    for (i = 4; i >= 0; i--) {
        func_0200f468(&obj->trail[i], &obj->trail[i + 1], sizeof(Trail));
    }
    if (obj->moving != 0) {
        {
            s32 x1 = obj->x1;
            s32 y0 = obj->y0;
            dx = x1 - obj->x0;
            dy = obj->y1 - y0;
            obj->trail[0].len = Sqrt(dx * dx + dy * dy);
        }
        obj->trail[0].x = obj->x0;
        obj->trail[0].y = obj->y0;
        obj->trail[0].active = 1;
        return;
    }
    obj->trail[0].len = 0;
    obj->trail[0].x = 0;
    obj->trail[0].y = 0;
    obj->trail[0].active = 0;
}
