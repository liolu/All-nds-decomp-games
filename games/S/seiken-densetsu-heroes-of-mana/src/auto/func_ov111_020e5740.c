#include "m2c.h"
typedef struct {
    u32 a : 6;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 c : 5;
    u32 b14 : 1;
    u32 d : 17;
} Fl;
typedef struct {
    u8 pad[8];
    Fl f;
    u8 rest[52];
} Ent;
extern Ent data_ov111_020e72bc[];
extern s32 data_ov111_020e7b90[];
M2C_UNK func_02010e68(s32, s32, M2C_UNK);
s32 func_0200adcc();
s32 func_0200adac();
s32 func_ov111_020e5740(s32 arg0) {
    Ent *e = &data_ov111_020e72bc[arg0];
    if (e->f.b8 != 0) {
        return 1;
    }
    if (e->f.b6 == 0) {
        if (arg0 == 0) {
            func_02010e68(data_ov111_020e7b90[e->f.b14], func_0200adcc(), 0x800);
        } else {
            func_02010e68(data_ov111_020e7b90[e->f.b14], func_0200adac(), 0x800);
        }
    }
    e->f.b8 = 1;
    return 1;
}
