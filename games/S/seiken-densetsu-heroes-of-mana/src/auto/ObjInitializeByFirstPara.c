/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct Req {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Req;
typedef struct Rec {
    s8 x;
    s8 y;
    s8 z;
    s8 w;
    u32 t : 4;
    u32 k : 5;
    u32 a : 3;
    u32 c : 1;
    u32 mid : 11;
    u32 hi : 8;
} Rec;
typedef struct Fly {
    u32 a : 3;
    u32 b : 8;
    u32 c : 1;
    u32 d : 20;
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Fly;
typedef struct Info {
    u8 pad[8];
    u32 p0 : 4;
    u32 mdl : 9;
    u32 p1 : 19;
} Info;
typedef struct Un {
    u8 unk_0[0xA0];
    s32 a0;
    s32 a4;
    u16 a8_lo : 14;
    u16 a8 : 2;
    u8 aa;
    u8 unk_1[0xAC - 0xAB];
    s32 ac;
    u8 unk_2[0xE8 - 0xB0];
    Info *info;
    u8 unk_3[0x110 - 0xEC];
} Un;
extern Un data_ov003_020acb90[];
void MIi_CpuClear16(s16, void *, s32);
Rec *ReadAnaFile(s32, Req *, s32 *);
u16 Units_CreateUnit(int, int, int);
s32 SetUpOneMapObjByFirstPos(s32, Un *, Rec *, s32, s32, s32);
s32 SetUpOneFlyShip(s32, Un *, Fly *, s32);
s32 SetHikusenMdl(s32);
s32 SetHikusenChainMdl(void);
s32 SetHikusenAnchorMdl(s32);
s32 CheckHookUnderShip(Un *);
s32 SetUpOneObjByFirstPos(s32, Un *, Rec *, s32);
void OS_FreeToHeap(u32, s32, void *);

void ObjInitializeByFirstPara(s32 file, u32 *lim) {
    Rec *rec;
    Un *u;
    Req req;
    s32 n;
    s32 *hdr;
    u32 t;
    s32 i;
    s32 z;
    Fly fl;
    s32 r;
    u32 w;
    u = data_ov003_020acb90;
    MIi_CpuClear16(0, u, 0x4620);
    req.a = 5;
    req.b = 3;
    req.c = file;
    hdr   = (s32 *) ReadAnaFile(3, &req, &n);
    if (n != 0) {
        n   = hdr[1];
        rec = (Rec *) (hdr + 2);
        i   = 0;
        z   = 0;
        if (n != 0) {
            do {
                rec->c = 0;
                t      = rec->t;
                if (t >= 4) {
                    r = SetUpOneMapObjByFirstPos(i, u, rec, rec->t + 2, Units_CreateUnit(0, 0, t), rec->z);
                    if (r == 1) {
                        u++;
                        i++;
                    }
                } else if (rec->k == 0x19) {
                    if (t >= lim[0]) {
                        goto next;
                    }
                    fl.a = rec->a;
                    fl.b = rec->hi;
                    fl.z = rec->z;
                    fl.w = rec->w;
                    fl.x = (rec->x << 14) - 0x4E000;
                    fl.y = (rec->y << 14) - 0x4E000;
                    fl.c = rec->c;
                    r    = SetUpOneFlyShip(i, u, &fl, rec->t);
                    if (r == 1) {
                        u->ac = SetHikusenMdl(u->info->mdl);
                        u->a0 = SetHikusenChainMdl();
                        u->a4 = SetHikusenAnchorMdl(0);
                        if (CheckHookUnderShip(u) == 1) {
                            if (u->a8 != 2) {
                                u->aa = (u->aa & ~0x7F) | 0x5A;
                            }
                        }
                        u++;
                        i++;
                    }
                } else {
                    if (t >= lim[0]) {
                        goto next;
                    }
                    r = SetUpOneObjByFirstPos(i, u, rec, 0);
                    if (r == 1) {
                        u++;
                        i++;
                    }
                }
            next:
                rec++;
            } while (--n != 0);
        }
        if (hdr != NULL) {
            OS_FreeToHeap(0, -1, hdr);
        }
    }
}
