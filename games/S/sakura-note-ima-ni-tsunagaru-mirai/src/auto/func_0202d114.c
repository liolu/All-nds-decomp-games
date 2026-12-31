/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 _0[0xC];
    u8 buf[8];
    s16 index;
    u8 _16[2];
    s32 pos;
    s32 state;
} Obj;

typedef struct {
    s32 _0[5];
    s32 count;
} Info;

extern Info data_020af4b4;
extern s32 data_020af4d0;
extern s32 data_020af4e8;

void func_0200dc40(void *);
void func_0202d418(void *, s32);
void func_0202d404(void *, s32);
void func_0202d3f4(void *, void *, s32);

s32 func_0202d114(Obj *obj, s32 index) {
    if (obj->state == 0 || obj->state == 5) {
        if (data_020af4b4.count <= index) {
            return 1;
        }
        func_0200dc40(&data_020af4d0);
        func_0202d418(&data_020af4e8, 0x10);
        func_0202d404(&data_020af4e8, index * 8);
        func_0202d3f4(&data_020af4e8, obj->buf, 8);
        obj->pos = 0;
        obj->state = 1;
        obj->index = index;
        return 1;
    }
    return 0;
}
