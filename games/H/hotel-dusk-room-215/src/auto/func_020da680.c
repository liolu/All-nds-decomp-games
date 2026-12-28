#include "m2c.h"

typedef void (*Destructor)(void *, s32);
typedef void (*Deleter)(void *);
typedef void (*Copier)(void *, void *);

typedef struct {
    s32 unk_0;
    s32 record;
    u8 *action;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    u8 context[0x40];
} FrameInfo;

typedef struct {
    s32 unk_00;
    void *location;
    Destructor dtor;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    u8 *frame;
    s32 regs[16];
} Context;

typedef struct {
    void *location;
    s32 unk_4;
    Destructor dtor;
} CatchInfo;

u8 *func_020da3e0(u8 *, u32 *);
u8 *func_020da46c(u8 *, u32 *);
void func_020da55c(s32, FrameInfo *);
void func_020dbc50(void);
s32 func_020dbe38(void *, FrameInfo *);
void func_020dbe94(void *, FrameInfo *);

u8 func_020da680(FrameInfo *info) {
    u8 action;

    for (;;) {
        if (info->action == NULL || (*info->action & 0x80)) {
            func_020da55c(func_020dbe38(info->context, info), info);
            if (info->record == 0) {
                return 0xFF;
            }
            func_020dbe94(info->context, info);
            if (info->action != NULL) {
                break;
            }
        } else {
            switch (*info->action & 0x1F) {
                case 2: {
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    info->action = p + 4;
                    break;
                }
                case 3: {
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p, &b);
                    info->action = p + 4;
                    break;
                }
                case 4: {
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    info->action = p + 4;
                    break;
                }
                case 5: {
                    u32 c;
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da46c(p, &b);
                    p            = func_020da46c(p, &c);
                    info->action = p + 4;
                    break;
                }
                case 6: {
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p, &b);
                    info->action = p + 4;
                    break;
                }
                case 7: {
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p, &b);
                    info->action = p + 4;
                    break;
                }
                case 8: {
                    u32 c;
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p, &b);
                    p            = func_020da3e0(p, &c);
                    info->action = p + 4;
                    break;
                }
                case 9: {
                    u32 d;
                    u32 c;
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p, &b);
                    p            = func_020da46c(p, &c);
                    p            = func_020da46c(p, &d);
                    info->action = p + 4;
                    break;
                }
                case 10: {
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    info->action = p + 4;
                    break;
                }
                case 11: {
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p, &b);
                    info->action = p + 4;
                    break;
                }
                case 12: {
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da46c(info->action + 5, &a);
                    p            = func_020da3e0(p, &b);
                    info->action = p;
                    break;
                }
                case 13: {
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    info->action = p;
                    break;
                }
                case 15: {
                    u32 c;
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da46c(info->action + 1, &a);
                    p            = func_020da46c(p, &b);
                    p            = func_020da3e0(p, &c);
                    info->action = p + a * 4;
                    break;
                }
                case 16: {
                    struct {
                        u32 c;
                        u32 d;
                    } v;
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p, &b);
                    v.d          = (p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24));
                    p            = func_020da3e0(p + 4, &v.c);
                    info->action = p + 4;
                    break;
                }
                case 17: {
                    u32 d;
                    u32 c;
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p, &c);
                    p            = func_020da3e0(p + 1, &b);
                    p            = func_020da3e0(p, &d);
                    info->action = p + 4;
                    break;
                }
                case 18: {
                    u32 c;
                    u32 b;
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    p            = func_020da3e0(p + 1, &b);
                    p            = func_020da46c(p, &c);
                    info->action = p + 4;
                    break;
                }
                case 19: {
                    u32 a;
                    u8 *p;

                    p            = func_020da3e0(info->action + 1, &a);
                    info->action = p;
                    break;
                }
                default:
                    return 0xFF;
            }
            break;
        }
    }
    while ((action = *info->action & 0x1F) == 1) {
        u32 offset;

        func_020da3e0(info->action + 1, &offset);
        info->action += offset;
    }
    return action;
}
