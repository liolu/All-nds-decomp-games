/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern const s32 data_ov002_020f06c8[];
extern const s32 data_ov002_020f06cc[];

typedef struct {
    u8 pad_00[0x64];
    u16 level;
    s16 unk_66;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
} Obj;
void func_ov002_020d8ea4(Obj *obj, u32 arg1) {
    u32 lvl;

    lvl = arg1;
    if (lvl >= 4) {
        lvl = 4;
    }
    if (obj->level >= lvl) {
        return;
    }
    obj->level  = lvl;
    obj->unk_66 = 0;
    obj->unk_68 = 0;
    obj->unk_70 = data_ov002_020f06c8[lvl * 2];
    obj->unk_6C = data_ov002_020f06cc[lvl * 2];
}
