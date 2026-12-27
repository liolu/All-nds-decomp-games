#include "m2c.h"
struct T {
    s32 d;
    u16 h;
    u16 x;
};
extern "C" {
extern s8 data_02188590[];
extern s8 data_021885a8[];
extern s8 data_021885c0[];
extern s8 data_021885dc[];
extern s8 data_021885f0[];
extern s8 data_02188608[];
extern s8 data_02188580[];
extern s8 data_02188588[];
extern s8 data_02188620[];
extern s8 data_0218862c[];
extern s8 data_0218863c[];
extern s8 data_0218864c[];
extern s8 data_0218865c[];
extern s8 *data_021cba20;
void func_02031180(s8 *, s32, s32, s8 *, ...);
void func_020a4588(T *);
void func_020a45d8(T *);
s32 func_02030a40(s8 *, s32);
s32 func_020a4164(s32);
s32 func_020a4194(s32);
void func_0203b7b8(s8 *a) {
    {
        s32 s = *(u8 *) (data_021cba20 + 0x8e60);
        if (s == 1) {
            func_02031180(a, 0, 0xA, data_02188590);
        } else if (s == 2) {
            func_02031180(a, 0, 0xA, data_021885a8);
        } else if (s == 3) {
            func_02031180(a, 0, 0xA, data_021885c0);
            func_02031180(a, 0, 0xC, data_021885dc);
        } else if (s == 4) {
            func_02031180(a, 0, 0xA, data_021885f0);
        } else if (s == 5) {
            func_02031180(a, 0, 0xA, data_02188608);
        }
    }
    T t1;
    func_020a4588(&t1);
    {
        s32 s = *(u8 *) (data_021cba20 + 0x8e60);
        if (s == 1) {
            u32 v = t1.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0xC, data_02188620, m, v / 120 + 1);
        } else if (s == 2) {
            u32 v = t1.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0xC, data_0218862c, m, v / 120 + 1);
        } else if (s == 3) {
            u32 v = t1.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0xC, data_0218863c, m, v / 120 + 1);
        } else if (s == 4) {
            u32 v = t1.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0xC, data_0218864c, m, v / 120 + 1);
        } else if (s == 5) {
            u32 v = t1.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0xC, data_0218865c, m, v / 120 + 1);
        }
    }
    func_02031180(a, 2, 0xE, data_02188580, func_020a4164(0x1F));
    T t2;
    func_020a45d8(&t2);
    {
        s32 s = *(u8 *) (data_021cba20 + 0x8e60);
        if (s == 1) {
            u32 v = t2.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0x10, data_02188620, m, v / 120 + 1);
        } else if (s == 2) {
            u32 v = t2.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0x10, data_0218862c, m, v / 120 + 1);
        } else if (s == 3) {
            u32 v = t2.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0x10, data_0218863c, m, v / 120 + 1);
        } else if (s == 4) {
            u32 v = t2.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0x10, data_0218864c, m, v / 120 + 1);
        } else if (s == 5) {
            u32 v = t2.h;
            s32 m = func_02030a40(a, v % 120 / 30);
            func_02031180(a, 2, 0x10, data_0218865c, m, v / 120 + 1);
        }
    }
    func_02031180(a, 2, 0x12, data_02188588, func_020a4194(0x1F));
}
}
