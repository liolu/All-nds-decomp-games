/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02066d38(void *, s32, s32, s32, s32, s32);
void func_02057ab4(void *, s32);
void func_02057d34(void *, s32);
typedef struct { u16 v; u16 pad[3]; } E;
extern const E data_020926c8[][4];
extern const E data_020926ca[][4];
extern const E data_020926cc[][4];
extern const E data_020926ce[][4];

typedef struct {
    u8 pad[0x790];
    s32 flags;
    s32 idx;
} Obj;

void func_02068ccc(Obj *arg0, s32 arg1) {
    arg0->flags &= ~0x1000;
    arg0->flags &= ~0x2000;
    if (arg1 == 4) {
        func_02066d38(arg0, 1, 0x1222, 0x1220, 0x1223, 0x1224);
        arg0->flags |= 0x1000;
    } else if (arg1 == 5) {
        func_02066d38(arg0, 0, 0x1227, 0x1225, 0x1226, 0x1229);
        func_02057ab4(arg0, 1);
        func_02057d34(arg0, 1);
        arg0->flags |= 0x2000;
    } else if (arg1 == 6) {
        func_02066d38(arg0, 0, 0x122C, 0x122A, 0x122B, 0x122D);
    } else {
        func_02066d38(arg0, 0, data_020926c8[arg0->idx][arg1].v, data_020926ca[arg0->idx][arg1].v, data_020926cc[arg0->idx][arg1].v, data_020926ce[arg0->idx][arg1].v);
    }
}
