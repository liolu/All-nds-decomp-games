/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Vec;

typedef struct Model {
    u8 unk_00[0xc];
    void *data;        /* 0x0c */
    s32 *anim;         /* 0x10 */
} Model;

typedef struct {
    Model *model;      /* 0x00 */
    s32 unk04;         /* 0x04 */
    s32 z;             /* 0x08 */
    s32 y;             /* 0x0c */
    s32 x;             /* 0x10 */
    s16 rotX;          /* 0x14 */
    s16 rotY;          /* 0x16 */
    s16 rotZ;          /* 0x18 */
    s32 scale;         /* 0x1c */
} Obj;

typedef struct {
    u8 unk_00[0x18];
} Sprite;

typedef struct {
    s32 unk00;         /* 0x000 */
    s32 from;          /* 0x004 */
    s32 pos;           /* 0x008 */
    Obj obj0;          /* 0x00c */
    Obj obj1;          /* 0x02c */
    Obj parts[4];      /* 0x04c */
    u8 padcc[8];
    s32 speed;         /* 0x0d4 */
    u8 padd8[0x1c];
    Sprite sprite;     /* 0x0f4 */
} Work;

typedef struct {
    u8 unk_00[0x1c];
    u8 count;          /* 0x1c */
    u8 locked;         /* 0x1d */
    u8 unk_1e[6];
    u8 mode;           /* 0x24 */
    u8 unk_25[0x27];
    Work *work;        /* 0x4c */
} Global;

typedef struct {
    u8 unk_00[0x6c];
    s16 rotX;          /* 0x6c */
} Rot;

extern Global data_0213b890;
extern Rot data_0213ba90;

void func_020d2390(u16 from, u16 to);
void func_020d217c(u16 from, u16 to);
void func_020d1f7c(s32 dir);

void func_020d21b8(void) {
    u16 from;
    u16 to;

    if (data_0213b890.work->speed <= 0 && data_0213b890.locked == 0) {
        if (data_0213ba90.rotX == 0) {
            return;
        }
        if ((u16) data_0213ba90.rotX < 0x500) {
            data_0213b890.work->pos  = 0;
            data_0213b890.work->from = 0;
            return;
        }
    }
    from = data_0213b890.work->pos >> 16;
    data_0213b890.work->pos += data_0213b890.work->speed;
    to = data_0213b890.work->pos >> 16;
    if (data_0213b890.work->speed > 0) {
        func_020d2390(from, to);
        func_020d1f7c(1);
    } else if (data_0213b890.work->speed < 0) {
        func_020d217c(from, to);
        func_020d1f7c(2);
    } else {
        func_020d1f7c(0);
    }
}
