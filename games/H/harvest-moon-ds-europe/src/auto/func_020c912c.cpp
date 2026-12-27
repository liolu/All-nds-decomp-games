#include "m2c.h"
typedef struct {
    u32 type : 3;
    u32 rest : 29;
    s32 p4, p8, pc;
    u8 f10bit0 : 1;
    u8 f10bit1 : 1;
    u8 f10bit2 : 1;
    u8 f10rest : 5;
    u8 f11;
    s16 f12, f14, f16;
} SL;
typedef struct {
    s32 p0, idx;
    u8 p8, p9, kind;
    u8 pb;
    s32 pc, p10, p14;
    u8 pad[0xCC - 0x18];
} EN;
typedef struct {
    s32 p0;
    EN *e;
    u8 pad[0x10];
    s32 cur;
} OB;
typedef struct {
    s8 pad[0x5EAC];
    SL sl[1];
} G;
typedef struct {
    s16 a, b;
    s8 c;
} Q;
extern "C" Q *func_020ea090(EN *);
extern "C" s32 func_020b0294(void);
class V {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
};
extern "C" V *func_020c9c28(OB *, s32);
extern "C" G *data_021c0e20;
extern "C" s32 func_020c912c(OB *self, s32 px, s32 py) {
    s32 i;
    s32 x;
    s32 y;
    EN *e   = self->e;
    s32 cur = func_020b0294();
    SL *s;
    s32 r = px + 8;
    s32 l = px - 8;
    s32 b = py + 0x10;
    s32 t = py - 8;
    for (i = 0; i < 0x1c; i++, e++) {
        s32 id = i + 0x37;
        s      = &data_021c0e20->sl[id - 0x37];
        s32 k;
        if (e->kind != 0) {
            k = e->pc;
        } else {
            k = func_020ea090(e)->c;
        }
        if (k != 1) {
            continue;
        }
        if (e->kind != 0) {
            x = e->p10 >> 8;
        } else {
            x = func_020ea090(e)->a;
        }
        s16 xx = x;
        if (e->kind != 0) {
            y = e->p14 >> 8;
        } else {
            y = func_020ea090(e)->b;
        }
        s16 yy = y;
        switch (s->type) {
            case 1:
            case 2:
                if (!s->f10bit2 && r >= xx && l <= xx && b >= yy && t <= yy) {
                    self->cur = id;
                    func_020c9c28(self, i)->v31();
                    return 0;
                }
                break;
            case 3:
            case 4:
                if (cur != id && r >= xx && l <= xx && b >= yy && t <= yy) {
                    self->cur = id;
                    func_020c9c28(self, i)->v31();
                    return 0;
                }
                break;
        }
    }
    return 1;
}
