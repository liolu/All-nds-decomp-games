/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    u8 p[0x66];
    u16 f66;
    u8 q[0xe0];
} Ent;
typedef struct {
    u8 p[6];
    u8 f6;
} Obj;
typedef struct {
    u8 p[0x23e8];
    Ent en[4];
    u8 r[0x14c8];
    u8 party[4];
} World;
extern World data_020b8c00;
static inline Ent *At(u32 i) {
    return &data_020b8c00.en[i];
}
static inline Ent *Get(u8 id) {
    return At(id - 1);
}
s32 func_ov002_020ea7e4(s32 arg0, Obj *o) {
    s32 ret = 0;
    for (u8 i = 0; i < 4; i++) {
        if (o->f6 == data_020b8c00.party[i]) {
            Ent *e = Get(i + 1);
            if (e != 0 && (e->f66 & 1) == 0) {
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
}
