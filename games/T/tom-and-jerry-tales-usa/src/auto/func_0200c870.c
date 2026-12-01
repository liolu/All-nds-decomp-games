#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    s16 id;
    u16 f2;
    u8 pad0[0x2C - 4];
    V3 v2c;
    u8 pad1[0x44 - 0x38];
    V3 v44;
    u8 pad2[0x58 - 0x50];
    u32 f58;
} Ent;
typedef struct {
    u16 f0;
    u8 pad[6];
    Ent *cur;
} Scr;
typedef struct {
    u8 pad[6];
    u16 n;
} Tbl;
typedef struct {
    u8 pad[0xC];
    s8 name[0x74 - 0xC];
} Rec;
typedef struct {
    u8 b[0x28];
} Obj;
extern V3 data_02063df8;
extern Scr data_02086d70;
extern Tbl data_020ac134;
extern u8 data_0206e684[];
extern u8 data_020640e8[];
extern u8 data_020640dc[];
extern Obj data_020b8b24[];
extern Rec data_020ac15c[];
void func_0203cca0(s32, s32);
Ent *func_0203a934(s16);
s32 func_0203a578(s32, void *, void *, s32, s32, s32, void *);
s32 func_0203de80(void);
void func_0203d070(Obj *);
s32 func_0203dea0(void);
u8 func_0203de90(void);
u8 *func_0203deb0(void);
s32 func_0203d8b0(s8 *, u8 *);
u16 func_0203d718(s8 *, u16, u16, u8 *, u8, s32, s32);
void func_0203abf0(void);
void func_0203a724(Ent *);
void func_0204d738(void);
void func_02051840(void);
void func_0203cc40(s32, s32);
static inline void VEC_Set(V3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
void func_0200c870(s32 id) {
    V3 z  = {0, 0, 0};
    V3 a  = data_02063df8;
    s32 i = 0;
    Ent *e;
    Rec *rec;
    s32 m, c;
    u8 b;
    u8 *font;
    u16 x, y;
    func_0203cca0(0, 0);
    data_02086d70.f0 = 0;
    for (i = 0; i < data_020ac134.n; i++) {
        if (func_0203a934(i)->id == id) {
            break;
        }
    }
    if (i != data_020ac134.n) {
        e                 = func_0203a934(id);
        data_02086d70.cur = e;
        e->v2c            = z;
        e->v44            = a;
        e->f58 |= 0x40;
    } else {
        data_02086d70.cur = func_0203a934(func_0203a578(id, data_020640e8, data_020640dc, 0, 1, 0, data_0206e684));
    }
    func_0203d070(&data_020b8b24[func_0203de80()]);
    rec  = &data_020ac15c[data_02086d70.cur->id];
    m    = func_0203de80();
    c    = func_0203dea0();
    b    = func_0203de90();
    font = func_0203deb0();
    y    = 0xB0 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
    x    = 0x80 - (func_0203d8b0(rec->name, font) >> 1);
    func_0203d718(rec->name, x, y, font, b, c, (s32) &data_020b8b24[m]);
    func_0203abf0();
    func_0203a724(data_02086d70.cur);
    func_0204d738();
    *(volatile u32 *) 0x4000540 = 1;
    func_02051840();
    func_0203cc40(0, 0);
}
