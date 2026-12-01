#include "m2c.h"

typedef struct {
    s32 type;
    s32 p1;
    s16 a;
    s16 b;
    s32 c;
} E;
typedef struct {
    u8 pad[0x50];
    E e[1];
} L;
typedef struct {
    s16 id;
    s16 pad;
    s32 v;
    u8 rest[0x7b0 - 8];
} A;
typedef struct {
    u8 pad[4];
    s32 v;
    u8 rest[0xbc - 8];
} B;
typedef struct {
    u8 pad[0x1700];
    s16 w[0x3c];
    s16 ids[12];
    u8 pad2[0x1794 - 0x1790];
    s32 f;
    u8 pad3[0x17c0 - 0x1798];
    s32 g;
} C;
typedef struct {
    u8 pad[0x50];
    E e[1];
} L2;

extern char data_0206c6a4[];
extern char data_0206c700[];
extern char data_0206c74c[];
extern char data_0206c7b0[];
extern char data_0206c7ec[];
extern char data_0206c848[];
extern char data_0206c8a4[];
extern A data_02091bc4[];
extern B data_0208ecc4[];
extern void func_020293d0(const char *fmt, ...);
extern void func_02033dd0(s32);
extern s16 *func_0203a934(void);
extern void func_0203a564(void);
extern void func_0203b304(s32);
extern void func_0203f97c(s32, s32);
extern void func_02051a20(void);

void func_020296c4(C *ctx, u8 *lst) {
    u16 i;
    u16 k;
    E *en;
    if (lst == 0) {
        for (k = 0; k < 12; k++) {
            ctx->ids[k] = -1;
        }
        return;
    }
    for (i = 0; i < *(u32 *) (lst + 0x110); i++) {
        E *e = (E *) (lst + 0x50) + i;
        if (e->type != 0 && (u32) e->type < 7) {
            func_020293d0(data_0206c6a4, i, e->type, e->c, ctx->ids[i]);
        }
        switch (e->type) {
            case 0:
                func_020293d0(data_0206c700, i, *(u32 *) (lst + 0x110));
                break;
            case 1: {
                s32 v = ctx->ids[i];
                if (v < 0) {
                    func_020293d0(data_0206c74c, i);
                } else {
                    s16 sz = 0x7b0;
                    A *a   = (A *) ((u8 *) data_02091bc4 + (s16) v * sz);
                    B *b   = &data_0208ecc4[a->id];
                    if (a->v < 0 && b->v != 0) {
                        func_02033dd0(v);
                    } else {
                        func_020293d0(data_0206c7b0, v);
                    }
                }
                break;
            }
            case 5:
                if (ctx->ids[i] < 0) {
                    func_020293d0(data_0206c7ec, i);
                } else if (*func_0203a934() < 0) {
                    func_020293d0(data_0206c848, i);
                } else {
                    func_0203a564();
                    func_020293d0(data_0206c8a4, ctx->ids[i]);
                }
                break;
            case 6:
                if (ctx->ids[i] >= 0) {
                    func_0203b304(ctx->ids[i]);
                }
                break;
            case 9:
                ctx->g = 0;
                break;
            case 7: {
                s32 pa = e->a;
                s32 pb = e->b;
                if (pb == -2) {
                    func_0203f97c(pa, 10);
                }
            } break;
            case 2:
            case 3:
            case 4:
            case 8:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                break;
            default:
                func_02051a20();
                break;
        }
    }
    for (k = 0; k < 12; k++) {
        ctx->ids[k] = -1;
    }
    ctx->f = 0;
}
