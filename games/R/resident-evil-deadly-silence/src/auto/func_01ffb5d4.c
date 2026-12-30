/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 x, y, z, w;
} Vec4;
typedef struct {
    u8 unk_00[9];
    u8 kind;
    u8 unk_0A[0x26];
    Vec3 position;
} Entity;
typedef struct {
    u16 left;
    u16 top;
    u16 right;
    u16 bottom;
    u16 type;
    u16 flags;
} Wall;
typedef struct {
    s32 unk_00[2];
    Wall *walls[1];
} Map;
typedef struct {
    u8 unk_00[0x4C];
    Map *map;
} Stage;
typedef struct {
    u8 unk_00[0x7AC];
    Stage *stage;
} Loader;

void func_01ff8128(void *, void *, void *);
void func_020fec68(void *, void *);
extern Loader data_0214bcc0;
extern Entity data_02144c04;
extern Entity *data_027e000c;
extern Vec3 data_027e0054;

/* Checks if a move of the current entity crosses a wall of the room. */
s32 func_01ffb5d4(Vec3 *delta, u8 quarter) {
    Vec4 a;
    Vec4 b;
    Wall *wall;
    u16 left;
    u16 right;
    u16 bottom;
    s32 x;
    s32 z;
    Wall *end;
    s32 endX;
    s32 endZ;
    u16 top;
    s32 all;
    Wall **walls;

    all = data_027e000c->kind;
    if (&data_02144c04 != data_027e000c && (all == 0xD || all == 0x12)) {
        all = 1;
    } else {
        all = 0;
    }
    x     = data_027e000c->position.x / 18;
    z     = data_027e000c->position.z / 18;
    endX  = (delta->x + data_027e000c->position.x) / 18;
    endZ  = (delta->z + data_027e000c->position.z) / 18;
    walls = data_0214bcc0.stage->map->walls;
    walls += quarter & 0x1F;
    end  = walls[0];
    wall = walls[-1];
    for (; wall < end; wall++) {
        left   = wall->left / 18;
        top    = wall->top / 18;
        right  = wall->right / 18;
        bottom = wall->bottom / 18;
        if (all == 0) {
            wall->flags &= 0x300;
            if (wall->flags != 0x300) {
                continue;
            }
        }
        if (wall->type != 4 && wall->type != 5) {
            data_027e0054.x = right - left;
            data_027e0054.y = 0;
            data_027e0054.z = top - bottom;
            a.x             = endX - left;
            a.y             = 0;
            a.z             = endZ - bottom;
            b.x             = x - left;
            b.y             = 0;
            b.z             = z - bottom;
            func_01ff8128(&data_027e0054, &a, &a);
            func_01ff8128(&data_027e0054, &b, &b);
            if ((a.y ^ b.y) & 0x80000000) {
                a.x = right - x;
                a.y = 0;
                a.z = top - z;
                func_01ff8128(delta, &a, &a);
                b.x = left - x;
                b.y = 0;
                b.z = bottom - z;
                func_020fec68(&b, &b);
                func_01ff8128(delta, &b, &b);
                if ((a.y ^ b.y) & 0x80000000) {
                    return 1;
                }
            }
            data_027e0054.x = left - right;
            data_027e0054.y = 0;
            data_027e0054.z = top - bottom;
            a.x             = endX - right;
            a.y             = 0;
            a.z             = endZ - bottom;
            b.x             = x - right;
            b.y             = 0;
            b.z             = z - bottom;
            func_01ff8128(&data_027e0054, &a, &a);
            func_01ff8128(&data_027e0054, &b, &b);
            if ((a.y ^ b.y) & 0x80000000) {
                a.x = left - x;
                a.y = 0;
                a.z = top - z;
                func_01ff8128(delta, &a, &a);
                b.x = right - x;
                b.y = 0;
                b.z = bottom - z;
                func_01ff8128(delta, &b, &b);
                if ((a.y ^ b.y) & 0x80000000) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
