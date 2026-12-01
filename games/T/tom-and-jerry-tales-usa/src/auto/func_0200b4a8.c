#include "m2c.h"

typedef struct {
    u8 pad0[0xCC];
    s32 fcc;
    s32 fd0;
    u8 pad1[0x30];
    s32 f104;
    u8 pad2[4];
    s32 f10c;
} P;

typedef struct {
    u8 pad0[0x28];
    s32 f28;
    s32 f2c;
    s32 f30;
} Q;

typedef struct {
    s32 f0;
    Q *f4;
} R;

typedef struct {
    u8 pad[0x18];
    s32 f18;
} Z;

void func_02006924(s32 a, void *b);
void func_020069dc(s32 a, void *b);
void func_02006ae0(s32 a);
void func_02012e00(void *a);
void func_0204b924(void *a, void *b, void *c);
void func_0204b994(void *a, void *b, void *c);
s32 func_0204ba18(void *a);
void func_0204ba78(void *a, void *b);
void func_0204bb90(s32 a, void *b, void *c, void *d);
extern u8 data_020640dc[];
extern s32 data_0206e674;
extern P data_0206e6b4;
extern u8 data_0206e790[];
extern u8 data_0206e79c[];
extern u8 data_0206e7ac[];
extern R *data_0206e9f4;
extern Z data_02086ce8;
extern u8 data_02086f88;

void func_0200b4a8(void) {
    u8 sp24[12];
    u8 sp18[12];
    u8 spC[12];
    u8 sp0[12];
    s32 temp_r0;
    s32 temp_r1;

    if (data_02086f88 != 2) {
        data_0206e6b4.f10c = 0x147;
    } else {
        data_0206e6b4.f10c = data_0206e9f4->f4->f30;
        func_0204b924(data_0206e79c, (u8 *) data_0206e9f4->f4 + 0xC, sp0);
        temp_r0 = func_0204ba18(sp0);
        if (data_0206e6b4.fcc != 0 && temp_r0 > 0x6800 && temp_r0 < 0x7800 && data_0206e6b4.f104 > data_0206e9f4->f4->f28) {
            data_0206e6b4.fcc = 0;
        }
        if (data_0206e6b4.fcc != 0) {
            temp_r1 = data_0206e9f4->f4->f28;
            if (data_0206e6b4.f104 < temp_r1 || (data_0206e6b4.f104 > temp_r1 && temp_r0 < 0x6800)) {
                data_0206e6b4.f10c += 0x999;
            } else if (data_0206e6b4.f104 > temp_r1 && temp_r0 > 0x7800) {
                temp_r1 = data_0206e6b4.f10c - 0xCC;
                temp_r1 -= 0x400;
                data_0206e6b4.f10c = temp_r1;
                if (temp_r1 <= 0) {
                    data_0206e6b4.f10c = 0;
                }
            }
        }
    }
    if (data_0206e6b4.f104 >= data_0206e6b4.fd0 - 0x28) {
        data_0206e6b4.f104 = 0;
    }
    func_02012e00(data_0206e790);
    func_0204b994(data_0206e7ac, data_020640dc, sp24);
    func_0204ba78(sp24, sp24);
    func_0204bb90(0x1666, sp24, data_0206e79c, sp18);
    func_02006924(4, sp18);
    func_0204bb90(-0x1666, sp24, data_0206e79c, spC);
    func_02006924(5, spC);
    if (data_02086ce8.f18 != data_0206e674) {
        if (data_0206e674 != 0) {
            func_02006ae0(4);
            func_02006ae0(5);
        } else {
            func_020069dc(4, sp18);
            func_020069dc(5, spC);
        }
    }
    data_02086ce8.f18 = data_0206e674;
}
