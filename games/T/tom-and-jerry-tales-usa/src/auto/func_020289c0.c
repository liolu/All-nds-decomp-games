#include "m2c.h"
typedef struct {
    char b[0x28];
} T28;
typedef struct {
    s32 count;
    s32 sel;
    char *names;
    u8 padc[8];
    s32 dirty;
} Menu;
typedef struct {
    s32 x, y, z;
} Vec;
extern T28 data_020b8b24[];
extern Menu data_02087e10;
extern char data_02087e70[];
extern char data_0206c48c[];
extern s32 data_0206c430;
extern u8 data_0206e684[];
extern u8 data_0206e678[];
extern u8 *data_0206e9d8;
extern char data_0206c490[];
extern char data_0206c498[];
int *func_02040200(void);
void func_0200167c(void);
void func_0203d070(void *);
int func_0203de80(void);
int func_0203de90(void);
int func_0203dea0(void);
u8 *func_0203deb0(void);
void func_02028d40(void);
s32 func_0203d8b0(char *, u8 *);
void func_0203d718(char *, u16, u16, u8 *, int, int, void *);
int func_020306d4(int);
int func_02030698(int);
int sprintf(char *, const char *, ...);
void func_0203fef4(int, int, void *);
void func_0204006c(int);
void func_02033dd0(s32);
s32 func_02033cd8(char *, Vec *, void *, void *);
void func_020325dc(void *);
void func_02031774(void *);
void func_0203437c(int, void *);
double _dflt(int);
double _ddiv(double, double);

void func_020289c0(void) {

    char buf[32];
    int *p;
    char *s;
    u8 *font;
    u16 y;
    u16 x;
    p = func_02040200();
    func_0200167c();
    func_0203d070(&data_020b8b24[func_0203de80()]);
    if (data_02087e10.dirty != 0) {
        func_02028d40();
        data_02087e10.dirty = 0;
    }
    s = data_02087e10.names + data_02087e10.sel * 64;
    {
        int t6 = func_0203de80();
        int t5 = func_0203dea0();
        int t4 = func_0203de90();
        font   = func_0203deb0();
        y      = 0x9A - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        x      = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, x, y, font, t4, t5, &data_020b8b24[t6]);
    }
    if (func_020306d4(3) != 0) {
        sprintf(data_02087e70, data_0206c48c, 1);
        func_0203fef4(p[7], 2, data_02087e70);
        func_0204006c(p[6]);
    } else if (func_020306d4(12) != 0) {
        Vec v = {0, 0, 0};
        if (data_0206c430 != -1) {
            func_02033dd0(data_0206c430);
        }
        data_0206c430 = func_02033cd8(data_02087e10.names + data_02087e10.sel * 64, &v, data_0206e684, data_0206e678);
        func_020325dc(data_0206e678);
        func_02031774(data_0206e678);
    }
    if (func_02030698(12) != 0) {
        if (func_020306d4(8) != 0) {
            data_02087e10.sel++;
        } else if (func_020306d4(9) != 0) {
            data_02087e10.sel--;
        }
        if (data_02087e10.sel < 0) {
            data_02087e10.sel = data_02087e10.count - 1;
        }
        if (data_02087e10.sel > data_02087e10.count - 1) {
            data_02087e10.sel = 0;
        }
    }
    func_0203437c(1, data_0206e9d8 + 0x50);
    sprintf(buf, data_0206c490, *(s32 *) (data_0206e9d8 + 0x2C) / 4096.0);
    {
        int t6 = func_0203de80();
        int t5 = func_0203dea0();
        int t4 = func_0203de90();
        func_0203d718(buf, 0x18, 0xB2, func_0203deb0(), t4, t5, &data_020b8b24[t6]);
    }
    sprintf(buf, data_0206c498, *(s32 *) (data_0206e9d8 + 0x34) / 4096.0);
    {
        int t6 = func_0203de80();
        int t5 = func_0203dea0();
        int t4 = func_0203de90();
        func_0203d718(buf, 0x80, 0xB2, func_0203deb0(), t4, t5, &data_020b8b24[t6]);
    }
}
