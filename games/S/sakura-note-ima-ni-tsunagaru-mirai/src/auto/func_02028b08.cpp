/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct String { s32 w[4]; String(); String(const String &); ~String(); };
struct Ent { void *obj; u16 kind; u16 val; };

extern "C" {
s32 func_02024480(void *, s32);
void func_02024438(void *, s32, s8);
s32 func_020244f4(void *, s32);
void func_020244a8(void *, s32, s16);
s32 func_02024568(void *, s32);
void func_02024520(void *, s32, s32);
s64 func_020245e4(void *, s32);
void func_02024590(void *, s32, s64);
f32 func_02024660(void *, s32);
void func_02024618(void *, s32, f32);
String func_020246c0(void *, s32);
String func_01ffe694(s64);
String func_0202521c(const String &, const String &);
void func_02024688(void *, s32, const String &);

s32 func_02028b08(Ent *self, s64 delta) {
    if (self->obj == 0) {
        return 0;
    }
    switch (self->kind) {
    case 0:
        func_02024438(self->obj, self->val, func_02024480(self->obj, self->val) + (s8) delta);
        break;
    case 1:
        func_020244a8(self->obj, self->val, func_020244f4(self->obj, self->val) + (s16) delta);
        break;
    case 2:
        func_02024520(self->obj, self->val, (s32) delta + func_02024568(self->obj, self->val));
        break;
    case 3:
        func_02024590(self->obj, self->val, delta + func_020245e4(self->obj, self->val));
        break;
    case 4:
        func_02024618(self->obj, self->val, (f32) delta + func_02024660(self->obj, self->val));
        break;
    case 5: {
        String a = func_020246c0(self->obj, self->val);
        String b = func_01ffe694(delta);
        func_02024688(self->obj, self->val, func_0202521c(a, b));
        break;
    }
    default:
        return 0;
    }
    return 1;
}
}
