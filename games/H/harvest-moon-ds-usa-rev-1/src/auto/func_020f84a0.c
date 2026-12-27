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
extern s32 data_0217f4ac[], data_02180fa0[];
extern char data_02197108[];
extern void func_020f75f8(void);
extern void func_02141608(s32, s32, s32, s32, s32);
extern void func_020c8d54(File *);
extern void func_020c8d64(File *, char *);
extern void func_020c8ddc(File *);
extern void func_020c8e80(File *, s32, void *);
extern s32 func_020f83e4(s32, s32);
extern void func_020fc578(File *, s32);
extern void func_020fc4d0(File *, s32, s32, s32);
extern void func_020f85c8(S *, s32);
extern void func_020fcc8c(void *, S *, s32);
extern void func_020fd72c(S *);
extern void func_020bdf34(S *);
void func_020f84a0(S *s) {
    s32 d[13];
    File f;
    func_020f75f8();
    if (s->b0d0 != 0) {
        func_02141608(0x04000050, 0, 0x23, 0, 0);
    } else {
        func_02141608(0x04001050, 0, 0x23, 0, 0);
    }
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    f.vt = data_02180fa0;
    func_020c8d64(&f, data_02197108);
    func_020fc578(&f, func_020f83e4(s->id, s->b0d1));
    func_020c8e80(&f, 0x34, d);
    func_020fc4d0(&f, d[3], d[4] - d[3], s->x0d4);
    func_020fc4d0(&f, d[4], d[5] - d[4], s->x0d8);
    func_020f85c8(s, s->b0d1);
    func_020fcc8c((u8 *) s + 0x50, s, s->b0d0);
    if (s->id == 0x35) {
        func_020fd72c(s);
    } else {
        func_020bdf34(s);
    }
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}
