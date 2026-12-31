/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u16 v; u16 pad[2]; } E;
typedef struct { u8 pad[0x794]; s32 mode; } Mgr;
typedef struct { s32 a; s32 b; Mgr *mgr; } G;
typedef struct { u32 b0 : 2; u32 dirty : 1; u32 rest : 29; } Flags;
typedef struct {
    u8 pad0[0x1C];
    Flags flags;
    u8 pad20[0x98];
    void *sub;
    void *anim;
    u8 padC0[7];
    s8 cur;
} Obj;
void func_02033370(s32, s32, s32, s32, s32, s32);
void func_0203ef70(void *, s32);
void func_0203ea9c(void *);
void func_02055cfc(void *);
extern const E data_020921a8[];
extern const E data_020921aa[];
extern const E data_020921ac[];
extern G data_021c1500;

void func_020560e0(Obj *arg0) {
    if (data_021c1500.mgr == 0) {
        return;
    }
    if (arg0->flags.dirty) {
        func_02033370(data_020921a8[arg0->cur].v, data_020921aa[arg0->cur].v, data_020921ac[arg0->cur].v, 5, 0, 1);
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1200;
        arg0->flags.dirty = 0;
        if (arg0->anim != 0) {
            func_02055cfc(arg0);
        }
        if (arg0->sub != 0) {
            {
            s32 n;
            switch (data_021c1500.mgr->mode) {
            default:
            case 0:
                n = 4;
                break;
            case 1:
                n = 6;
                break;
            case 2:
                n = 7;
                break;
            }
            func_0203ef70(arg0->sub, n);
            }
        }
    }
    if (data_021c1500.mgr->mode != 0 && arg0->anim != 0) {
        func_0203ea9c(arg0->anim);
    }
    if (arg0->cur != 5) {
        return;
    }
    if (arg0->sub != 0) {
        func_0203ea9c(arg0->sub);
    }
    if (arg0->anim != 0) {
        func_0203ea9c(arg0->anim);
    }
}
