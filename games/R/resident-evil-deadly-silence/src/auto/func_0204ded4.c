/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Obj;

void func_0209fbf0(s32 v);
typedef void (*Handler)(void *);
extern Handler data_0211cd30[];
extern u8 data_02143cc0[];
extern u8 data_027e009c[];
extern s32 data_027e0018;

void func_0204ded4(Unk2 *arg0) {
    s32 dx;
    s32 dy;

    func_0209fbf0(1);
    dx = ((Obj *) data_02143cc0)->unk_f7c - ((Unk1 *) data_027e009c)->unk_1c;
    if (dx < 0) {
        dx = 0 - dx;
    }
    dy = ((Obj *) data_02143cc0)->unk_f74 - ((Unk1 *) data_027e009c)->unk_14;
    if (dy < 0) {
        dy = 0 - dy;
    }
    data_027e0018 = dy + dx;
    data_0211cd30[arg0->unk_0a & 7](arg0);
}
