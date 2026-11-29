/* compiler: 1.2/sp3 */
/* near start: 3 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern u8 *data_ov123_020dcdac;
extern s32 data_ov123_020dcdb0;
extern s32 data_ov123_020dcda8;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Tri;

typedef struct {
    u8 pad[0x34];
    char name[12];
    void *cb1;
    void *cb2;
    u8 pad2[4];
} Loc;

void func_02010f74(void *, s32, s32);
s32 func_ov123_02090434(u8 *);
void func_ov123_02090620(u8 *, s32, u8 *);
s32 func_ov123_02090444(u8 *);
s32 func_ov123_02090464(u8 *);
void func_ov123_020904d4(u8 *);
u64 func_0200fdf8(void);
void func_ov123_020908d0(u8 *, s32);
s32 func_ov123_02095b48(s32);
void func_02011008(void *, void *, s32);
void func_020274c0(char *, u8 *);
s32 func_ov123_02095588(s32, s32, s32);
void func_ov123_020955a8(void);
void func_ov123_02095568(void);
void func_ov123_02091730(void *, s32);

void func_ov123_02097618(s32 a, s32 b) {
    Loc loc;
    s32 h;
    u64 t;

    func_02010f74(&loc, 0, 0x48);
    data_ov123_020dcdb0 = a;
    data_ov123_020dcda8 = b;
    if (func_ov123_02090434(*(u8 **) (data_ov123_020dcdac + 0x1C)) != 0) {
        u8 *p = *(u8 **) (data_ov123_020dcdac + 0x1C);
        func_ov123_02090620(p + 0x10, *(s32 *) (p + 0x24), data_ov123_020dcdac + 0x248);
    } else {
        if (func_ov123_02090444(data_ov123_020dcdac + 0x3C) == 0) {
            if (func_ov123_02090464(*(u8 **) (data_ov123_020dcdac + 0x1C) + 4) != 0) {
                *(Tri *) (data_ov123_020dcdac + 0x3C) = *(Tri *) (*(u8 **) (data_ov123_020dcdac + 0x1C) + 4);
            } else {
                func_ov123_020904d4(data_ov123_020dcdac + 0x3C);
            }
        } else {
            func_ov123_020908d0(data_ov123_020dcdac + 0x3C,
                                (s32) ((func_0200fdf8() * 0x5D588B656C078965ULL + 0x269EC3) >> 32));
        }
        func_ov123_02090620(data_ov123_020dcdac + 0x3C, *(s32 *) (data_ov123_020dcdac + 0xC), data_ov123_020dcdac + 0x248);
    }
    h = func_ov123_02095b48(*(s32 *) (data_ov123_020dcdac + 0x10));
    func_02011008(*(void **) (data_ov123_020dcdac + 0x10), &loc, h * 2 + 2);
    func_020274c0(loc.name, &data_ov123_020dcdac[0x251]);
    loc.cb1                               = func_ov123_020955a8;
    loc.cb2                               = func_ov123_02095568;
    h                                     = func_ov123_02095588(0, 0x1C10, 4);
    *(s32 *) (data_ov123_020dcdac + 0x24) = h;
    t                                     = func_0200fdf8();
    *(u64 *) (data_ov123_020dcdac + 0x28) = t;
    func_ov123_02091730(&loc, h);
}
