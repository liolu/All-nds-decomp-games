/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;

s32 func_020b59c4(Vec *, SVec *);
extern Vec data_027e0054;
extern SVec data_027e0028;

s32 func_02073ed8(s32 x, s32 z) {
    data_027e0054.x = x;
    data_027e0054.y = 0;
    data_027e0054.z = z;
    data_027e0028.x = 0;
    data_027e0028.y = 0;
    data_027e0028.z = 0;
    return func_020b59c4(&data_027e0054, &data_027e0028);
}
