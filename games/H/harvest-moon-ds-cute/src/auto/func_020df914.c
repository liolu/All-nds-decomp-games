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
extern s32 data_02169800[], data_0216abf4[];
extern char data_02178208[];
extern void func_020deb0c(void);
extern void func_0212abc0(s32, s32, s32, s32, s32);
extern void func_020b09e4(File *);
extern void func_020b09f4(File *, char *);
extern void func_020b0a6c(File *);
extern void func_020b0b10(File *, s32, void *);
extern s32 func_020df858(s32, s32);
extern void func_020e3a68(File *, s32);
extern void func_020e39c0(File *, s32, s32, s32);
extern void func_020dfa3c(S *, s32);
extern void func_020e417c(void *, S *, s32);
extern void func_020e5210(S *);
extern void func_020a62dc(S *);
void func_020df914(S *s) {
    s32 d[13];
    File f;
    func_020deb0c();
    if (s->b0d0 != 0) {
        func_0212abc0(0x04000050, 0, 0x23, 0, 0);
    } else {
        func_0212abc0(0x04001050, 0, 0x23, 0, 0);
    }
    f.vt = data_02169800;
    func_020b09e4(&f);
    f.vt = data_0216abf4;
    func_020b09f4(&f, data_02178208);
    func_020e3a68(&f, func_020df858(s->id, s->b0d1));
    func_020b0b10(&f, 0x34, d);
    func_020e39c0(&f, d[3], d[4] - d[3], s->x0d4);
    func_020e39c0(&f, d[4], d[5] - d[4], s->x0d8);
    func_020dfa3c(s, s->b0d1);
    func_020e417c((u8 *) s + 0x50, s, s->b0d0);
    if (s->id == 0x35) {
        func_020e5210(s);
    } else {
        func_020a62dc(s);
    }
    f.vt = data_02169800;
    func_020b0a6c(&f);
}
