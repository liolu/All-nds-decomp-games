/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" void func_01ffeb14(void *, s32);
struct String {
    s32 w[4];
    String();
    ~String();
    String &operator=(const String &o) { func_01ffeb14(this, o.w[1]); return *this; }
};
struct Value {
    u8 unk_00[0x21];
    u8 type;
    u8 unk_22[2];
    union { s8 b; s16 h; s32 w; s64 d; f32 f; } v;
    String str;
};
struct B4 { u8 b[4]; };
struct B8 { u8 b[8]; };
extern "C" {
typedef struct { void *obj; u16 kind; u16 val; } Ent;

Value *func_0202a0f0(void *, s32);
s8 func_0202a2b4(u8 *);
s16 func_0202a2bc(u8 *);
s32 func_0202a2c4(u8 *);
s64 func_0202a2d4(u8 *);
f32 func_0202a310(u8 *);
String func_0202a334(void *, u8 *);
s32 func_01ffe2a0(void *, void *, Ent *);
s32 func_02027b70(Ent *);
s32 func_02028240(Ent *);
s32 func_0202891c(Ent *);
s64 func_02029010(Ent *);
f32 func_02029764(Ent *);
String func_02029f24(Ent *);

s32 func_0202a37c(u8 *self, Value *out, s32 flag) {
    Value *ent;

    *(s32 *) (self + 0x788) -= 1;
    ent = func_0202a0f0(self, -1);
    switch (ent->type) {
    case 0xFF:
        switch (*(u16 *) ent & 0xF000) {
        case 0x4000:
            switch (*(u16 *) ent & 7) {
            case 0:
                out->v.w = func_0202a2b4((u8 *) ent + 2);
                out->type = 2;
                break;
            case 1:
                out->v.w = func_0202a2bc((u8 *) ent + 2);
                out->type = 2;
                break;
            case 2:
                out->v.w = func_0202a2c4((u8 *) ent + 2);
                out->type = 2;
                break;
            case 3:
                out->v.d = func_0202a2d4((u8 *) ent + 2);
                out->type = 3;
                break;
            case 4:
                out->v.f = func_0202a310((u8 *) ent + 2);
                out->type = 4;
                break;
            case 5:
                out->str = func_0202a334(self, (u8 *) ent + 2);
                out->type = 5;
                break;
            default:
                return 0;
            }
            break;
        case 0x6000:
            if (flag == 0) {
                out->type = ent->type;
                if ((*(u16 *) ent & 0x18) == 0x10) {
                    *(B8 *) out = *(B8 *) ent;
                } else {
                    *(B4 *) out = *(B4 *) ent;
                }
            } else {
                Ent e;

                e.obj = 0;
                e.kind = 0;
                e.val = 0;
                if (*(void **) (self + 4) == 0 || func_01ffe2a0(*(void **) (self + 4), ent, &e) == 0) {
                    return 0;
                }
                u16 k = e.kind;
                out->type = k;
                switch (k & 0xFF) {
                case 0:
                    out->v.b = func_02027b70(&e);
                    break;
                case 1:
                    out->v.h = func_02028240(&e);
                    break;
                case 2:
                    out->v.w = func_0202891c(&e);
                    break;
                case 3:
                    out->v.d = func_02029010(&e);
                    break;
                case 4:
                    out->v.f = func_02029764(&e);
                    break;
                case 5:
                    out->str = func_02029f24(&e);
                    break;
                default:
                    return 0;
                }
            }
            break;
        default:
            return 0;
        }
        break;
    case 0:
        out->v.b = ent->v.b;
        out->type = ent->type;
        break;
    case 1:
        out->v.h = ent->v.h;
        out->type = ent->type;
        break;
    case 2:
        out->v.w = ent->v.w;
        out->type = ent->type;
        break;
    case 3:
        out->v.d = ent->v.d;
        out->type = ent->type;
        break;
    case 4:
        out->v.f = ent->v.f;
        out->type = ent->type;
        break;
    case 5:
        out->str = ent->str;
        out->type = ent->type;
        break;
    default:
        return 0;
    }
    return 1;
}
}
