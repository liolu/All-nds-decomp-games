/* compiler: 2.0/sp1p5 */
/* near start: 41 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    u32 lo : 8;
    u32 mid : 8;
    u32 f : 3;
    u32 rest : 13;
    u16 h4;
    u16 h6;
    u16 h8;
    u16 hA;
    u32 pad[3];
} Sub;

typedef struct {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wc;
    u32 w10;
    u32 w14;
    u16 h18;
    u16 h1a;
    u16 h1c;
    u16 h1e;
    u16 h20;
    u16 h22;
    u16 h24;
    u16 h26;
    u8 *p28;
    u32 *p2c;
    u16 *p30;
    Sub sub[8];
    u32 wf4[4];
    u32 w104;
    u32 w108;
    u32 w10c[0x100];
    u16 h50c;
    u16 f50e_0 : 1;
    u16 f50e_1 : 1;
    u16 f50e_2 : 1;
    u16 f50e_3 : 1;
    u16 f50e_rest : 12;
} Ent;

typedef struct {
    u16 count;
    u16 pad;
    Ent *ents;
    u32 arr[0x200];
    u32 *src;
} Glob;

typedef struct {
    u32 pad : 22;
    u32 f : 1;
    u32 rest : 9;
} Bits;

extern Glob data_ov111_020ec4c0;
extern u8 data_ov111_020e7774[];

void WorldMap_LoadEventScript(s32);
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(u32, s32, void *);
void WorldMap_RunActorInitScripts(void);

void WorldMap_LoadSceneActors(s32 arg) {
    s32 i;
    s32 k;
    s32 j;
    u32 *p;
    u16 *hp;

    data_ov111_020ec4c0.count = 0;
    if (arg == -1) {
        return;
    }
    WorldMap_LoadEventScript(arg);
    for (i = 0; i < 0x200; i++) {
        data_ov111_020ec4c0.arr[i] = 0;
    }
    p                         = data_ov111_020ec4c0.src;
    data_ov111_020ec4c0.count = *p++;
    data_ov111_020ec4c0.ents  = OS_AllocFromHeap(0, -1, data_ov111_020ec4c0.count * 0x510);
    for (i = 0; i < data_ov111_020ec4c0.count; i++) {
        data_ov111_020ec4c0.ents[i].h20 = p[0];
        data_ov111_020ec4c0.ents[i].h22 = p[1];
        if (data_ov111_020ec4c0.ents[i].h22 != 0) {
            data_ov111_020ec4c0.ents[i].p30 = OS_AllocFromHeap(0, -1, data_ov111_020ec4c0.ents[i].h22 * 2);
        }
        hp = (u16 *) (p + 2);
        for (j = 0; j < data_ov111_020ec4c0.ents[i].h22; j++) {
            data_ov111_020ec4c0.ents[i].p30[j] = *hp++;
        }
        data_ov111_020ec4c0.ents[i].h24 = *(u32 *) hp;
        p                               = (u32 *) hp + 1;
        if (data_ov111_020ec4c0.ents[i].h24 != 0) {
            data_ov111_020ec4c0.ents[i].p2c = OS_AllocFromHeap(0, -1, data_ov111_020ec4c0.ents[i].h24 * 4);
        }
        for (j = 0; j < data_ov111_020ec4c0.ents[i].h24; j++) {
            data_ov111_020ec4c0.ents[i].p2c[j] = *p++;
        }
        data_ov111_020ec4c0.ents[i].h26 = *p++;
        if (data_ov111_020ec4c0.ents[i].h26 != 0) {
            data_ov111_020ec4c0.ents[i].p28 = OS_AllocFromHeap(0, -1, data_ov111_020ec4c0.ents[i].h26 + 0x20);
            MIi_CpuCopy16(p, data_ov111_020ec4c0.ents[i].p28, data_ov111_020ec4c0.ents[i].h26);
            p += data_ov111_020ec4c0.ents[i].h26 / 4;
        }
        for (j = 0; j < 8; j++) {
            data_ov111_020ec4c0.ents[i].sub[j].h4 = 0xFFFF;
            data_ov111_020ec4c0.ents[i].sub[j].h6 = 0xFFFF;
            data_ov111_020ec4c0.ents[i].sub[j].hA = 0;
            data_ov111_020ec4c0.ents[i].sub[j].lo = 0xF;
            data_ov111_020ec4c0.ents[i].sub[j].f  = 0;
        }
        for (j = 0; j < 4; j++) {
            data_ov111_020ec4c0.ents[i].wf4[j] = 0;
        }
        for (k = 0; k < 0x100; k++) {
            data_ov111_020ec4c0.ents[i].w10c[k] = 0;
        }
        data_ov111_020ec4c0.ents[i].h50c   = 0;
        data_ov111_020ec4c0.ents[i].w104   = 0;
        data_ov111_020ec4c0.ents[i].w108   = 0;
        data_ov111_020ec4c0.ents[i].f50e_0 = 0;
        data_ov111_020ec4c0.ents[i].w104   = 0;
        data_ov111_020ec4c0.ents[i].f50e_1 = 0;
        data_ov111_020ec4c0.ents[i].f50e_2 = 0;
        data_ov111_020ec4c0.ents[i].f50e_3 = 0;
        data_ov111_020ec4c0.ents[i].w0     = 0;
        data_ov111_020ec4c0.ents[i].w4     = 0;
        data_ov111_020ec4c0.ents[i].w8     = 0;
        data_ov111_020ec4c0.ents[i].wc     = 0;
        data_ov111_020ec4c0.ents[i].w10    = 0;
        data_ov111_020ec4c0.ents[i].w14    = 0;
        data_ov111_020ec4c0.ents[i].h1a    = 0;
        data_ov111_020ec4c0.ents[i].h1c    = 0;
        data_ov111_020ec4c0.ents[i].h1e    = 0;
        data_ov111_020ec4c0.ents[i].h18    = 0;
    }
    OS_FreeToHeap(0, -1, data_ov111_020ec4c0.src);
    data_ov111_020ec4c0.arr[0] = ((Bits *) (data_ov111_020e7774 + 0x410))->f;
    WorldMap_RunActorInitScripts();
}
