/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 x, y, z, w;
} Vec4;
typedef struct {
    u8 unk_00[0xF74];
    Vec3 position;
} Game;
typedef struct {
    u16 left;
    u16 top;
    u16 right;
    u16 bottom;
    u16 type;
    u16 flags;
} Wall;
typedef struct {
    Wall *walls;
    u8 unk_04[0xC];
} WallGroup;
typedef struct {
    s32 f0;
    WallGroup groups[2];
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
extern Game data_02143cc0;
extern Wall *data_027e001c;
extern Vec3 data_027e0054;

s32 func_020a57e8(Vec3 *delta) {
    Vec4 a;
    Vec4 b;
    s32 dx;
    Map *map = data_0214bcc0.stage->map;
    u16 bottom;
    u16 top;
    Wall *wall;
    u16 left;
    s32 dz;
    u16 right;
    s32 x;
    s32 z;
    s32 endX;
    s32 endZ;

    wall          = ((WallGroup *) ((s32) map + 0x14))[-1].walls;
    x             = data_02143cc0.position.x / 18;
    z             = data_02143cc0.position.z / 18;
    dx            = delta->x / 18;
    dz            = delta->z / 18;
    data_027e001c = map->groups[1].walls;
    endX          = x + dx;
    endZ          = z + dz;
    for (; wall < data_027e001c; wall++) {
        left   = wall->left / 18;
        top    = wall->top / 18;
        right  = wall->right / 18;
        bottom = wall->bottom / 18;
        wall->flags &= 0x300;
        if (wall->flags == 0x300 && wall->type != 4 && wall->type != 5) {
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
