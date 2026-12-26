/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 name[0x14];
    u16 f14;
    u8 f16;
    u8 low7 : 7;
    u8 hi7 : 1;
    u8 valid : 1;
    u8 r18 : 7;
    u8 f19;
    u8 f1a;
    u8 f1b;
    s32 f1c;
    s32 f20;
} S;

typedef struct {
    u32 valid : 1;
    u32 x : 8;
    u32 y : 8;
    u32 r17 : 15;
    S a[6];
    S b[6];
} Rec;

typedef struct {
    u32 valid : 1;
    u32 x : 8;
    u32 r9 : 23;
    S c[6];
} Rec2;

typedef struct {
    u32 valid : 1;
    u32 x : 8;
    u32 r9 : 23;
    s32 d8;
    s32 dc;
    u8 e0;
    u8 e1;
    u8 e2;
    u8 e3;
    s32 e4;
    s32 e8;
    u16 ec;
    u16 ee;
    u16 f0;
    u16 f2;
} E;

typedef struct {
    u8 p0[0x10];
    u8 name[0x14];
    u16 f24;
    u8 f26;
    u8 low7 : 7;
    u8 hi7 : 1;
    u8 p28[0x34 - 0x28];
    s32 f34;
    s32 f38;
    u32 lo3c : 16;
    u32 hi3c : 16;
    u32 lo40 : 16;
    u32 hi40 : 16;
    s32 w44[0x20];
    u8 pc4[0xcc - 0xc4];
    u8 bcc[5];
    u8 pd1[3];
    E e[5];
    Rec rec[5];
    Rec2 rec2[5];
} G;

typedef struct {
    u8 p0[0xddc];
    u32 r0 : 16;
    u32 cnt : 8;
    u32 r24 : 8;
    u32 q0 : 11;
    u32 flag : 1;
    u32 q12 : 20;
} C;

typedef struct {
    s32 v;
    u8 name[0x14];
} Nm;

typedef struct {
    u16 a;
    u8 b;
    u8 c;
    s32 d;
} T54;

typedef struct {
    u8 p[0x50];
} Owner;

extern G data_ov122_020647c0;
extern C data_ov122_02065604;

u16 func_ov123_020d3bd0(void);
void func_ov123_020d3a10(Nm *);
void MIi_CpuCopy16(const void *, void *, s32);
s32 func_ov123_020d3b58(void);
s32 func_ov123_020d3ed8(void);
void func_ov123_020d3b30(T54 *);
u8 func_ov123_020d3a38(void);
s32 func_ov123_020d3a60(void);
s32 func_ov123_020d49d8(void);
s32 func_ov123_020d4a0c(s32);
s32 func_ov123_020d451c(void);
s32 func_ov123_020d4544(s32);
void func_ov122_02052458(void);
s32 func_ov123_020d3cd8(s32);
s32 func_ov123_020d3c94(s32);
s32 func_ov123_020d3d98(s32);
s32 func_ov123_020d3d10(s32);
s32 func_ov123_020d3d54(s32);
u8 func_ov122_0205d944(s32);
u8 func_ov122_0205d970(s32);
u8 func_ov122_0205d9a0(s32);
u16 func_ov123_020d3dfc(s32);
s32 func_ov123_020d3ec8(s32);
s32 func_ov123_020d3e40(s32);
u16 func_ov123_020d3e84(s32);
u16 func_ov123_020d3da8(s32);
u16 func_ov123_020d3dec(s32);
s32 func_ov123_020d3ff4(void);
s32 func_ov123_020d401c(s32);
s32 func_ov123_020d42b8(s32);
void func_ov123_020d4144(Nm *, s32, s32);
u8 func_ov123_020d41a4(s32, s32);
s32 func_ov123_020d4200(s32, s32);
s32 func_ov123_020d425c(s32, s32);
void func_ov123_020d43a8(Nm *, s32, s32);
u8 func_ov123_020d4408(s32, s32);
s32 func_ov123_020d4464(s32, s32);
s32 func_ov123_020d44c0(s32, s32);
s32 func_ov123_020d4060(s32);
s32 func_ov123_020d40bc(s32);
void func_ov123_020d4098(Nm *, s32);
u8 func_ov123_020d40a4(s32);
s32 func_ov123_020d40b0(s32);
s32 func_ov123_020d4100(s32);
s32 func_ov123_020d4320(s32);
void func_ov123_020d42fc(Nm *, s32);
u8 func_ov123_020d4308(s32);
s32 func_ov123_020d4314(s32);
s32 func_ov123_020d4364(s32);
void OS_GetOwnerInfo(Owner *);
void func_ov123_020d4744(Nm *, s32, s32);
u8 func_ov123_020d47c4(s32, s32);
s32 func_ov123_020d4840(s32, s32);
s32 func_ov123_020d48bc(s32, s32);
s32 func_ov123_020d4600(s32);
s32 func_ov123_020d467c(s32);
void func_ov123_020d4658(Nm *, s32);
u8 func_ov123_020d4664(s32);
s32 func_ov123_020d4670(s32);
s32 func_ov123_020d46e0(s32);

void func_ov122_0205ef60(void) {
    Owner owner;
    Nm nm8c;
    Nm nm74;
    Nm nm5c;
    T54 t;
    s32 i0;
    s32 i1;
    s32 j1;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 m;
    s32 cnt;
    s32 cnt2;
    s32 i3;
    s32 j3;

    data_ov122_020647c0.lo3c = func_ov123_020d3bd0();
    func_ov123_020d3a10(&nm8c);
    data_ov122_020647c0.f24 = nm8c.v;
    MIi_CpuCopy16(nm8c.name, data_ov122_020647c0.name, 0x14);
    data_ov122_020647c0.f34 = func_ov123_020d3b58();
    data_ov122_020647c0.f38 = func_ov123_020d3ed8();
    func_ov123_020d3b30(&t);
    data_ov122_020647c0.hi3c = t.a;
    data_ov122_020647c0.lo40 = t.b;
    data_ov122_020647c0.hi40 = t.c;
    data_ov122_020647c0.f26  = func_ov123_020d3a38();
    data_ov122_020647c0.low7 = (u8) func_ov123_020d3a60();

    n = func_ov123_020d49d8();
    if (n > 0x20) {
        n = 0x20;
    }
    data_ov122_02065604.cnt = n;
    for (i0 = 0; i0 < n; i0++) {
        data_ov122_020647c0.w44[i0] = func_ov123_020d4a0c(i0);
    }

    m = func_ov123_020d451c();
    for (k = 0; k < m; k++) {
        data_ov122_020647c0.bcc[k] = func_ov123_020d4544(k) + 0x32;
    }
    for (; k < 5; k++) {
        data_ov122_020647c0.bcc[k] = 0;
    }

    func_ov122_02052458();
    for (i1 = 0, j1 = 0; i1 < 5; i1++) {
        if (func_ov123_020d3cd8(i1)) {
            data_ov122_020647c0.e[j1].valid = 1;
            data_ov122_020647c0.e[j1].x     = func_ov123_020d3c94(i1) + 0x32;
            data_ov122_020647c0.e[j1].d8    = func_ov123_020d3d98(i1);
            data_ov122_020647c0.e[j1].dc    = func_ov123_020d3d10(i1);
            data_ov122_020647c0.e[j1].e0    = func_ov122_0205d944(func_ov123_020d3d54(i1));
            data_ov122_020647c0.e[j1].e1    = func_ov122_0205d970(func_ov123_020d3d54(i1));
            data_ov122_020647c0.e[j1].e2    = func_ov122_0205d9a0(func_ov123_020d3d54(i1));
            data_ov122_020647c0.e[j1].ee    = func_ov123_020d3dfc(i1);
            data_ov122_020647c0.e[j1].e4    = func_ov123_020d3ec8(i1);
            data_ov122_020647c0.e[j1].e8    = func_ov123_020d3e40(i1);
            data_ov122_020647c0.e[j1].ec    = func_ov123_020d3e84(i1);
            data_ov122_020647c0.e[j1].f0    = func_ov123_020d3da8(i1);
            data_ov122_020647c0.e[j1].f2    = func_ov123_020d3dec(i1);
            j1++;
        }
    }
    for (; j1 < 5; j1++) {
        data_ov122_020647c0.e[j1].valid = 0;
    }

    cnt = func_ov123_020d3ff4();
    for (i = 0; i < cnt; i++) {
        data_ov122_020647c0.rec[i].valid = 1;
        data_ov122_020647c0.rec[i].x     = func_ov123_020d401c(i) + 0x32;
        data_ov122_020647c0.rec[i].y     = func_ov123_020d42b8(i);
        for (j = 0; j < 5; j++) {
            data_ov122_020647c0.rec[i].a[j].valid = 1;
            func_ov123_020d4144(&nm74, i, j);
            data_ov122_020647c0.rec[i].a[j].f14 = nm74.v;
            MIi_CpuCopy16(nm74.name, data_ov122_020647c0.rec[i].a[j].name, 0x14);
            data_ov122_020647c0.rec[i].a[j].f16   = func_ov123_020d41a4(i, j);
            data_ov122_020647c0.rec[i].a[j].low7  = (u8) func_ov123_020d4200(i, j);
            data_ov122_020647c0.rec[i].a[j].f19   = func_ov122_0205d944(func_ov123_020d425c(i, j));
            data_ov122_020647c0.rec[i].a[j].f1a   = func_ov122_0205d970(func_ov123_020d425c(i, j));
            data_ov122_020647c0.rec[i].a[j].f1b   = func_ov122_0205d9a0(func_ov123_020d425c(i, j));
            data_ov122_020647c0.rec[i].b[j].valid = 1;
            func_ov123_020d43a8(&nm74, i, j);
            data_ov122_020647c0.rec[i].b[j].f14 = nm74.v;
            MIi_CpuCopy16(nm74.name, data_ov122_020647c0.rec[i].b[j].name, 0x14);
            data_ov122_020647c0.rec[i].b[j].f16  = func_ov123_020d4408(i, j);
            data_ov122_020647c0.rec[i].b[j].low7 = (u8) func_ov123_020d4464(i, j);
            if (data_ov122_020647c0.rec[i].y == 0) {
                data_ov122_020647c0.rec[i].b[j].f19 = func_ov122_0205d944(func_ov123_020d44c0(i, j));
                data_ov122_020647c0.rec[i].b[j].f1a = func_ov122_0205d970(func_ov123_020d44c0(i, j));
                data_ov122_020647c0.rec[i].b[j].f1b = func_ov122_0205d9a0(func_ov123_020d44c0(i, j));
            } else {
                data_ov122_020647c0.rec[i].b[j].f1c = func_ov123_020d44c0(i, j);
            }
        }
        if (func_ov123_020d4060(i)) {
            data_ov122_020647c0.rec[i].a[5].valid = 1;
            data_ov122_020647c0.rec[i].a[5].f20   = func_ov123_020d40bc(i);
            func_ov123_020d4098(&nm74, i);
            MIi_CpuCopy16(nm74.name, data_ov122_020647c0.rec[i].a[5].name, 0x14);
            data_ov122_020647c0.rec[i].a[5].f14   = nm74.v;
            data_ov122_020647c0.rec[i].a[j].f16   = func_ov123_020d40a4(i);
            data_ov122_020647c0.rec[i].a[j].low7  = (u8) func_ov123_020d40b0(i);
            data_ov122_020647c0.rec[i].a[5].f19   = func_ov122_0205d944(func_ov123_020d4100(i));
            data_ov122_020647c0.rec[i].a[5].f1a   = func_ov122_0205d970(func_ov123_020d4100(i));
            data_ov122_020647c0.rec[i].a[5].f1b   = func_ov122_0205d9a0(func_ov123_020d4100(i));
            data_ov122_020647c0.rec[i].b[5].valid = 1;
            data_ov122_020647c0.rec[i].b[5].f20   = func_ov123_020d4320(i);
            func_ov123_020d42fc(&nm74, i);
            MIi_CpuCopy16(nm74.name, data_ov122_020647c0.rec[i].b[5].name, 0x14);
            data_ov122_020647c0.rec[i].b[5].f14  = nm74.v;
            data_ov122_020647c0.rec[i].b[5].f16  = func_ov123_020d4308(i);
            data_ov122_020647c0.rec[i].b[5].low7 = (u8) func_ov123_020d4314(i);
            if (data_ov122_020647c0.rec[i].y == 0) {
                data_ov122_020647c0.rec[i].b[5].f19 = func_ov122_0205d944(func_ov123_020d4364(i));
                data_ov122_020647c0.rec[i].b[5].f1a = func_ov122_0205d970(func_ov123_020d4364(i));
                data_ov122_020647c0.rec[i].b[5].f1b = func_ov122_0205d9a0(func_ov123_020d4364(i));
            } else {
                data_ov122_020647c0.rec[i].b[5].f1c = func_ov123_020d4364(i);
            }
        } else {
            data_ov122_020647c0.rec[i].a[5].valid = 0;
            data_ov122_020647c0.rec[i].b[5].valid = 0;
        }
    }
    for (; i < 5; i++) {
        data_ov122_020647c0.rec[i].valid = 0;
        for (j = 0; j < 5; j++) {
            data_ov122_020647c0.rec[i].a[j].valid = 0;
            data_ov122_020647c0.rec[i].b[j].valid = 1;
        }
        data_ov122_020647c0.rec[i].a[5].valid = 0;
        data_ov122_020647c0.rec[i].b[5].valid = 0;
    }

    OS_GetOwnerInfo(&owner);
    cnt2 = func_ov123_020d451c();
    for (i3 = 0; i3 < cnt2; i3++) {
        data_ov122_020647c0.rec2[i3].valid = 1;
        data_ov122_020647c0.rec2[i3].x     = func_ov123_020d4544(i3) + 0x32;
        for (j3 = 0; j3 < 5; j3++) {
            data_ov122_020647c0.rec2[i3].c[j3].valid = 1;
            func_ov123_020d4744(&nm5c, i3, j3);
            data_ov122_020647c0.rec2[i3].c[j3].f14 = nm5c.v;
            MIi_CpuCopy16(nm5c.name, data_ov122_020647c0.rec2[i3].c[j3].name, 0x14);
            data_ov122_020647c0.rec2[i3].c[j3].f16  = func_ov123_020d47c4(i3, j3);
            data_ov122_020647c0.rec2[i3].c[j3].low7 = (u8) func_ov123_020d4840(i3, j3);
            data_ov122_020647c0.rec2[i3].c[j3].f19  = func_ov122_0205d944(func_ov123_020d48bc(i3, j3));
            data_ov122_020647c0.rec2[i3].c[j3].f1a  = func_ov122_0205d970(func_ov123_020d48bc(i3, j3));
            data_ov122_020647c0.rec2[i3].c[j3].f1b  = func_ov122_0205d9a0(func_ov123_020d48bc(i3, j3));
        }
        if (func_ov123_020d4600(i3)) {
            data_ov122_020647c0.rec2[i3].c[5].valid = 1;
            data_ov122_020647c0.rec2[i3].c[5].f20   = func_ov123_020d467c(i3);
            func_ov123_020d4658(&nm5c, i3);
            MIi_CpuCopy16(nm5c.name, data_ov122_020647c0.rec2[i3].c[5].name, 0x14);
            data_ov122_020647c0.rec2[i3].c[5].f14   = nm5c.v;
            data_ov122_020647c0.rec2[i3].c[j3].f16  = func_ov123_020d4664(i3);
            data_ov122_020647c0.rec2[i3].c[j3].low7 = (u8) func_ov123_020d4670(i3);
            data_ov122_020647c0.rec2[i3].c[5].f19   = func_ov122_0205d944(func_ov123_020d46e0(i3));
            data_ov122_020647c0.rec2[i3].c[5].f1a   = func_ov122_0205d970(func_ov123_020d46e0(i3));
            data_ov122_020647c0.rec2[i3].c[5].f1b   = func_ov122_0205d9a0(func_ov123_020d46e0(i3));
        } else {
            data_ov122_020647c0.rec2[i3].c[5].valid = 0;
        }
    }
    data_ov122_02065604.flag = 0;
}
