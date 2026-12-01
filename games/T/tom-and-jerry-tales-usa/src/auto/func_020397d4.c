#include "m2c.h"

typedef struct V {
    s32 x;
    s32 y;
    s32 z;
} V;

void func_0203a564(void);
void func_0204b924(s32, void *, V *);
s32 func_0204b958(V *, V *);
void func_0204b994(V *, V *, V *);
void func_0204ba78(V *, V *);
void func_02039924(s16 *, V *);
void func_0203993c(s16 *, V *);
void func_02039ce4(V *, V *, s32);

void func_020397d4(s16 *arg0, s32 arg1, V *arg2) {
    V sp18;
    V spC;
    V sp0;
    if (*arg0 <= 0) {
        return;
    }
    func_0203a564();
    func_0204b924(arg1, (u8 *) arg0 + 0x2C, &sp18);
    func_0204b994(&sp18, arg2, &spC);
    if (func_0204b958(&spC, &spC) > 0) {
        func_02039924(arg0, &spC);
        func_0204ba78(&sp18, &sp18);
        func_02039ce4(&sp18, &sp0, func_0204b958(&sp18, arg2));
    } else {
        sp0 = *arg2;
    }
    func_0203993c(arg0, &sp0);
}
