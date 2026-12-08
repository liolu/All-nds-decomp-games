/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x24];
    u32 start;
    u32 end;
    u8 unk_2c[0x48 - 0x2c];
} FSFile;

typedef struct {
    u8 unk_0[0x40];
    u8 unk_40[0x80];
    u8 unk_c0[0x40];
    u8 unk_100[0x100];
    u16 id;
    u16 unk_202;
} Ent;

typedef struct {
    u8 unk_0[8];
    u32 unk_8_0 : 1;
    u32 kind : 9;
    u32 unk_8_10 : 22;
    u8 unk_c[0x14];
} Rec20;

typedef struct {
    u32 unk_0 : 2;
    u32 rec : 9;
    u32 unk_11 : 21;
    u8 unk_4[0x30];
} Rec34;

typedef struct {
    u8 unk_0[4];
    Rec20 *recs;
    u8 unk_8[0x1c];
    Rec34 *objs;
} G;

typedef struct {
    u8 unk_0[0x48c];
    u32 unk_48c_0 : 17;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 unk_48c_19 : 13;
} Flags;

typedef struct {
    u16 a;
    u16 b;
} Pair;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Prm;

void DC_FlushRange(void *, u32);
void FS_OpenFile(FSFile *, s32);
void FS_SeekFile(FSFile *, u32, s32);
void OS_FreeToHeap(s32, s32, void *);
void *func_0200ed38(s32, s32, u32);
void func_02013190(FSFile *);
void func_020134b8(FSFile *);
s32 func_0201360c(FSFile *, void *, s32);
void *ReadAnaFile(s32, Prm *, u32 *);
void func_ov112_020ead84(void *, s32);
void func_ov112_020eadbc(void *, void *);
extern G *data_0203673c;
extern Pair data_ov003_020ad768[];
extern s32 data_ov112_020ec524[];
extern Flags data_ov112_020ec588;
extern Ent data_ov112_020ed784[];

void func_ov112_020eaa90(void) {
    FSFile file;
    Prm prm;
    u32 off;
    s32 len;
    u32 size;
    s32 t;
    u32 n;
    u32 k;
    u8 *d;
    s32 i;
    void *buf;
    Ent *e;

    t = data_ov112_020ec524[1];
    func_02013190(&file);
    FS_OpenFile(&file, t);
    n   = file.end - file.start;
    buf = func_0200ed38(0, -1, n);
    DC_FlushRange(buf, n);
    d = (u8 *) 0x06400000;
    d += 0x880;
    d += 0x8000;
    e = data_ov112_020ed784;
    for (i = 0; i < 11; e++, i++) {
        if (e->id != 0xFFFF) {
            k = data_0203673c->recs[data_0203673c->objs[e->id].rec].kind;
            if (k == 0x3c) {
                k = 12;
            }
            FS_SeekFile(&file, (k - 1) * 4, 0);
            func_0201360c(&file, &off, 4);
            FS_SeekFile(&file, off, 0);
            func_0201360c(&file, &len, 4);
            func_0201360c(&file, e->unk_0, len);
            func_0201360c(&file, &len, 4);
            func_0201360c(&file, e->unk_40, len);
            func_0201360c(&file, &len, 4);
            func_0201360c(&file, e->unk_c0, len);
            func_0201360c(&file, &len, 4);
            func_0201360c(&file, e->unk_100, len);
            func_0201360c(&file, &len, 4);
            func_0201360c(&file, buf, len);
            func_ov112_020eadbc(buf, (u8 *) (i * 0x800) + (u32) d);
            func_0201360c(&file, &len, 4);
            func_0201360c(&file, buf, len);
            func_ov112_020ead84(buf, i);
        }
    }
    OS_FreeToHeap(0, -1, buf);
    func_020134b8(&file);
    if (data_ov112_020ec588.b18 && data_ov112_020ec588.b17) {
        e = data_ov112_020ed784;
        for (i = 0; i < 11; i++, e++) {
            if (e->id != 0xFFFF) {
                k = data_0203673c->recs[data_0203673c->objs[e->id].rec].kind;
                if (k == 0x3c) {
                    k = 1;
                }
                prm.a = 3;
                prm.b = 4;
                prm.c = data_ov003_020ad768[k].b;
                buf   = ReadAnaFile(3, &prm, &size);
                func_ov112_020ead84(buf, i);
                OS_FreeToHeap(0, -1, buf);
            }
        }
    }
}
