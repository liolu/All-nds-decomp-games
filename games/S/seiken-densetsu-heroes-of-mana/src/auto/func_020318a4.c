#include "m2c.h"
typedef struct {
    s32 a, b, c, d, e, f;
} S;
u8 *func_020304b0(u8 *, s32 *);
u8 *func_0203053c(u8 *, s32 *);
void func_0203062c(s32, S *);
void func_02030ad8(void *, S *, void *);
s32 func_02031388(void *, S *);
u8 *func_0203166c(void *, S *, s32 *);
void func_02031848(void *, s32, s32);
void func_02031ed0(void);
void func_0203212c(void *, S *);
void func_0203221c(void *, S *, s32);
void func_020318a4(u8 *arg0) {
    s32 spC;
    s32 sp8;
    volatile s32 sp4;
    s32 sp0;
    S s;
    s32 temp_r0;
    u8 *temp_r4;

    func_0203062c(*(s32 *) (arg0 + 0x10), &s);
    if (s.b == 0) {
        func_02031ed0();
    }
    func_0203212c(arg0, &s);
    if (*(s32 *) arg0 != 0) {
        *(s32 *) (arg0 + 0xC) = 0;
    } else {
        temp_r0               = func_02031388(arg0, &s);
        *(s32 *) (arg0 + 0xC) = temp_r0;
        if (temp_r0 == 0) {
            func_02031ed0();
        }
    }
    temp_r4 = func_0203166c(arg0, &s, &sp0);
    sp4     = temp_r4[1] | (temp_r4[2] << 8) | (temp_r4[3] << 0x10) | (temp_r4[4] << 0x18);
    func_020304b0(func_0203053c(temp_r4 + 5, &sp8), &spC);
    func_02030ad8(arg0, &s, temp_r4);
    func_02031848(arg0, spC, sp0);
    func_0203221c(arg0, &s, s.a + sp8);
}
