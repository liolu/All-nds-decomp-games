/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 f0 : 8;
    u32 r8 : 8;
    u32 f16 : 3;
    u32 r19 : 13;
    u16 h4;
    u16 h6;
    u16 h8;
    u16 ha;
    u8 pc[0x18 - 0xc];
} Sub;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    u16 h0c;
    u16 n16;
    u16 n32;
    u16 nraw;
    void *raw;
    u32 *a32;
    u16 *a16;
    Sub sub[8];
    s32 e0[4];
    s32 f0;
    s32 f4;
    s32 f8[0x100];
    u16 h4f8;
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 b3 : 1;
    u16 r4 : 12;
} Item;

typedef struct {
    u16 count;
    Item *items;
    s32 arr[0x200];
    u32 *file;
} D;

extern D data_ov119_020f2750;

void Event_LoadEventScript(s32);
void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
void Event_RunObjectInit(void);

void Event_ParseScript(s32 arg) {
    s32 i;
    s32 j;
    u32 *p;
    u16 *q;

    data_ov119_020f2750.count = 0;
    if (arg == -1) {
        return;
    }
    Event_LoadEventScript(arg);
    for (i = 0; i < 0x200; i++) {
        data_ov119_020f2750.arr[i] = 0;
    }
    p                         = data_ov119_020f2750.file;
    data_ov119_020f2750.count = *p++;
    data_ov119_020f2750.items = OS_AllocFromHeap(0, -1, data_ov119_020f2750.count * sizeof(Item));
    for (i = 0; i < data_ov119_020f2750.count; i++) {
        data_ov119_020f2750.items[i].h0c = p[0];
        data_ov119_020f2750.items[i].n16 = p[1];
        if (data_ov119_020f2750.items[i].n16 != 0) {
            data_ov119_020f2750.items[i].a16 = OS_AllocFromHeap(0, -1, data_ov119_020f2750.items[i].n16 * 2);
        }
        q = (u16 *) (p + 2);
        for (j = 0; j < data_ov119_020f2750.items[i].n16; j++) {
            data_ov119_020f2750.items[i].a16[j] = *q++;
        }
        p                                = (u32 *) q;
        data_ov119_020f2750.items[i].n32 = *p++;
        if (data_ov119_020f2750.items[i].n32 != 0) {
            data_ov119_020f2750.items[i].a32 = OS_AllocFromHeap(0, -1, data_ov119_020f2750.items[i].n32 * 4);
        }
        for (j = 0; j < data_ov119_020f2750.items[i].n32; j++) {
            data_ov119_020f2750.items[i].a32[j] = *p++;
        }
        data_ov119_020f2750.items[i].nraw = *p++;
        if (data_ov119_020f2750.items[i].nraw != 0) {
            data_ov119_020f2750.items[i].raw = OS_AllocFromHeap(0, -1, data_ov119_020f2750.items[i].nraw + 0x20);
            MIi_CpuCopy16(p, data_ov119_020f2750.items[i].raw, data_ov119_020f2750.items[i].nraw);
            p = &p[data_ov119_020f2750.items[i].nraw / 4];
        }
        for (j = 0; j < 8; j++) {
            data_ov119_020f2750.items[i].sub[j].h4  = 0xffff;
            data_ov119_020f2750.items[i].sub[j].h6  = 0xffff;
            data_ov119_020f2750.items[i].sub[j].h8  = 0xffff;
            data_ov119_020f2750.items[i].sub[j].ha  = 0;
            data_ov119_020f2750.items[i].sub[j].f0  = 0xf;
            data_ov119_020f2750.items[i].sub[j].f16 = 0;
        }
        for (j = 0; j < 4; j++) {
            data_ov119_020f2750.items[i].e0[j] = 0;
        }
        for (j = 0; j < 0x100; j++) {
            data_ov119_020f2750.items[i].f8[j] = 0;
        }
        data_ov119_020f2750.items[i].h4f8 = 0;
        data_ov119_020f2750.items[i].f0   = 0;
        data_ov119_020f2750.items[i].f4   = 0;
        data_ov119_020f2750.items[i].b0   = 0;
        data_ov119_020f2750.items[i].f0   = 0;
        data_ov119_020f2750.items[i].b1   = 0;
        data_ov119_020f2750.items[i].b2   = 0;
        data_ov119_020f2750.items[i].b3   = 0;
        data_ov119_020f2750.items[i].w0   = 0;
        data_ov119_020f2750.items[i].w4   = 0;
        data_ov119_020f2750.items[i].w8   = 0;
    }
    OS_FreeToHeap(0, -1, data_ov119_020f2750.file);
    Event_RunObjectInit();
}
