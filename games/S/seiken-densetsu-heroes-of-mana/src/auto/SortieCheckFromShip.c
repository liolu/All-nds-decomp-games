/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r : 28;
    u32 d : 1;
    u32 c : 1;
    u32 b : 1;
    u32 a : 1;
} F10;
typedef struct {
    u32 act : 1;
    u32 pad0 : 31;
    u32 idx : 4;
    u32 s4 : 1;
    u32 b5 : 1;
    u32 kind : 2;
    u32 r8 : 22;
    u32 b30 : 1;
    u32 b31 : 1;
    u32 r13 : 13;
    u32 b13 : 1;
    u32 r9 : 9;
    u32 b23 : 1;
    u32 flag : 1;
    u32 f5 : 5;
    u32 r2 : 2;
    u8 pad1[12];
    s8 a18;
    s8 a19;
    s8 a1a;
    s8 a1b;
    s8 a1c;
    u8 pad2[3];
    s8 a20;
    u8 pad3[3];
    s32 d24;
    u8 pad4;
    s8 a29;
    u8 pad5[10];
} U;
typedef struct {
    u8 pad[0x40];
    s32 a40;
    s32 a44;
    s32 a48;
    s32 a4c;
    u8 pad2[0xa8 - 0x50];
    u16 x : 7;
    u16 y : 7;
    u16 z : 2;
} Ship;
typedef struct {
    u32 r0 : 14;
    u32 f : 8;
    u32 r1 : 3;
    u32 b25 : 1;
    u32 r2 : 6;
    u8 pad0[0x2e - 4];
    s16 a2e;
    u8 pad1[0x40 - 0x30];
    s32 a40;
    s32 a44;
    s32 a48;
    u8 pad2[0x60 - 0x4c];
    s8 c60;
    s8 c61;
    s8 c62;
    s8 c63;
    s8 c64;
    s8 c65;
    u8 pad3[0x110 - 0x66];
} Obj;

extern u8 *data_02038538;
extern u8 *data_ov000_0204d468;
extern u8 *data_ov000_0204d46c;
extern u8 data_ov003_020a5178;
extern Obj data_ov003_020acb90[];

s8 GetEmptyObjWork(void);
Ship *GetShipAooSt(s32);
void MIi_CpuClear16(s32, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
void OneMovePartysIconInAreaMapByMapXY(void *);
void SetConsiderFromData(void *, s32, s32, s32);
s32 SetNowDownId_a(s8, s8, s32);
void SetUD_ST_paras(void *, s32);
void UnitConsiderContinue(s8);
u32 *OS_AllocFromHeap(s32, s32, s32);
void setOneAooByUD_ST(s8, s32);

void SortieCheckFromShip(void) {
    U *u;
    s32 i;
    u32 *buf;
    Ship *ship;
    s32 id;
    s32 t;
    Obj *o;
    s32 j;
    s8 c;

    buf = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, buf, 0x10);
    u = *(U **) (data_02038538 + 0x24);
    for (i = 0; i < 0x58; i++, u++) {
        if (u->act == 0) {
            continue;
        }
        if (buf[u->idx] == 0 && u->kind == 3) {
            if (u->d24 != 0) {
                t = u->d24 - *(s32 *) (data_ov000_0204d46c + 0xAF4);
                if (t <= 0) {
                    u->d24 = 0;
                } else {
                    u->d24 = t;
                    continue;
                }
            }
            if (*(u16 *) (*(u8 **) (data_02038538 + 0x28) + u->idx * 0x2D0 + 0x2AE) == 0xFFFF) {
                continue;
            }
            ship = GetShipAooSt(u->idx);
            if (ship == 0) {
                continue;
            }
            if (ship->z != 2) {
                continue;
            }
            u->a29 = GetEmptyObjWork();
            if (u->a29 == -1) {
                if (buf != 0) {
                    OS_FreeToHeap(0, -1, buf);
                }
                return;
            }
            id      = u->a29;
            j       = u->idx;
            u->kind = 0;
            u->b5   = 0;
            u->b23  = 0;
            u->b30  = 0;
            u->b13  = 0;
            o       = &data_ov003_020acb90[id];
            buf[j]  = 1;
            u->a18  = ship->x;
            u->a1a  = u->a18;
            u->a19  = ship->y;
            u->a1b  = u->a19;
            u->d24  = SetNowDownId_a(u->a1a, u->a1b, -1);
            u->a1c  = 0;
            u->a20  = 0;
            setOneAooByUD_ST(u->a29, i);
            UnitConsiderContinue(u->a29);
            SetConsiderFromData(o, 0, 0, 0);
            o->f   = 0x10;
            o->a2e = 0;
            o->b25 = 1;
            o->a40 = ship->a40;
            o->a44 = ship->a44 + ship->a4c;
            o->a48 = ship->a48;
            c      = u->a1a;
            o->c60 = c;
            o->c62 = c;
            o->c64 = c;
            c      = u->a1b;
            o->c61 = c;
            o->c63 = c;
            o->c65 = c;
            OneMovePartysIconInAreaMapByMapXY(o);
            if (((F10 *) (data_ov000_0204d468 + 0x10))->c != 0 && ((F10 *) (data_ov000_0204d468 + 0x10))->d == 0) {
                u->flag = 1;
                u->f5   = 0xA;
                SetUD_ST_paras(u, 0x34);
            }
        } else if (u->flag != 0) {
            if (u->f5 == 0) {
                if (((F10 *) (data_ov000_0204d468 + 0x10))->c != 0 && ((F10 *) (data_ov000_0204d468 + 0x10))->d == 0) {
                    SetUD_ST_paras(u, 0x34);
                }
                u->flag = 0;
            } else {
                u->f5 = u->f5 - 1;
            }
        }
    }
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
}
