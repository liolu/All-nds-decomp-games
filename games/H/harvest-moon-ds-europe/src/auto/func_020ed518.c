#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
typedef struct {
    s32 x0;
    s32 id;
    u8 p8[0x48];
    u8 p50[0x80];
    u8 b0d0;
    u8 b0d1;
    u8 p0d2[2];
    s32 x0d4;
    s32 x0d8;
} S;
extern s32 data_02174a7c[], data_021766a8[];
extern char data_0218bfac[];
extern void func_020ec670(void);
extern void func_02136fe0(s32, s32, s32, s32, s32);
extern void func_020bde78(File *);
extern void func_020bde88(File *, char *);
extern void func_020bdf00(File *);
extern void func_020bdfa4(File *, s32, void *);
extern s32 func_020ed45c(s32, s32);
extern void func_020f15f0(File *, s32);
extern void func_020f1548(File *, s32, s32, s32);
extern void func_020ed640(S *, s32);
extern void func_020f1d04(void *, S *, s32);
extern void func_020f27a4(S *);
extern void func_020b3058(S *);
void func_020ed518(S *s) {
    s32 d[13];
    File f;
    func_020ec670();
    if (s->b0d0 != 0) {
        func_02136fe0(0x04000050, 0, 0x23, 0, 0);
    } else {
        func_02136fe0(0x04001050, 0, 0x23, 0, 0);
    }
    f.vt = data_02174a7c;
    func_020bde78(&f);
    f.vt = data_021766a8;
    func_020bde88(&f, data_0218bfac);
    func_020f15f0(&f, func_020ed45c(s->id, s->b0d1));
    func_020bdfa4(&f, 0x34, d);
    func_020f1548(&f, d[3], d[4] - d[3], s->x0d4);
    func_020f1548(&f, d[4], d[5] - d[4], s->x0d8);
    func_020ed640(s, s->b0d1);
    func_020f1d04((u8 *) s + 0x50, s, s->b0d0);
    if (s->id == 0x35) {
        func_020f27a4(s);
    } else {
        func_020b3058(s);
    }
    f.vt = data_02174a7c;
    func_020bdf00(&f);
}
