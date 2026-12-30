#include "m2c.h"

extern "C" {
typedef struct {
    s8 unk_0000[0x36DC];
} Runner;

typedef struct {
    s32 unk_0000;
    Runner runner;
    char *text;
    s32 size;
    s32 lastLine;
    char *lines[1];
} Obj;

typedef struct {
    const char *unk_00[27];
    const char *pages[14];
} Table;

void func_0200791c(void *);
s32 func_02007a34(void *, s32);
void func_0200a718(void *);
void func_0200a73c(void *);
void func_02017648(Obj *);
void func_02080bd4(void *, s16);
void func_020824f0(void *, s32);
void func_02082fb4(void *, s32);
void func_02083478(void *, s32, s32);
s32 func_0208a65c(void *, s32, s32, s32);
s32 func_0208a84c(void *);
void func_0208ada4(void *);
void func_0208b3d4(void *, s32, s8);
void func_0208b458(void *, s32, s32);
s32 func_02098c64(void *);
void func_0209bb68(const char *, ...);
void func_020a1374(Runner *);
void func_020a189c(Runner *);
void func_020a18a8(Runner *);
void func_020a18ac(Runner *, s16);
void func_020a1a00(Runner *, s16, const char *);
void func_020a1b74(Runner *, u8, u8, s16);
void func_020a1d00(Runner *, s16);
void func_020a1e54(Runner *, u8, u8, u8, u16);
void func_020a1fe8(Runner *, u8);
void func_020a2164(Runner *, u8, u8, u8, u8, u16);
void func_020a2300(Runner *, u8);
void func_020a247c(Runner *, const char *, const char *, s16);
void func_020a25f4(Runner *, const char *, const char *);
void func_020a2a60(Runner *, u8, s16, s16, const char *, u8);
void func_020a2c00(Runner *, u8);
void func_020a3230(Runner *, s16, s16, s16, s16);
void func_020a3e78(Runner *, u8);
void func_020a3fd8(Runner *, u8, s16, s16, char **, u8);
void func_020a4488(Runner *, s16);
void func_020a45dc(Runner *, u8);
void func_020a4734(Runner *, u8, s32, s32);
void func_020a489c(Runner *, u8, const char *);
void func_020a4b6c(Runner *, u8, s32, u8);
void func_020a50c8(Runner *, s32);
u64 func_020c2cdc(void);
void func_020c37e8(void *, s32, s32);
s32 func_020d066c(char *, const char *, ...);
extern const s16 data_020e01e4[];
extern const s8 data_020e0200[][2];
extern const u8 data_020e021c[][2];
extern const char data_020e0244[];
extern const char data_020e024c[];
extern const char data_020e0258[];
extern const char data_020e026c[];
extern const char *const data_020ec67c[];
namespace table {
    extern const char *const data_020ec67c[];
}
extern const char data_020ec6b4[];
extern const char data_020ec6d4[];
extern const char data_020ec6f4[];
extern const char data_020ec700[];
extern const char data_020ec708[];
extern const char data_020ec710[];
extern const char data_020ec718[];
extern const char data_020ec728[];
extern const char data_020ec730[];
extern u8 data_020fde48[];
extern u8 data_020fe69c[];
extern u8 data_020ff08c[];
extern u8 data_02101f88[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];

s32 func_02016be8(Obj *self) {
    s32 work[5];
    char name[0x20];
    u8 lang;
    s32 other;
    u8 target;
    s32 i;

    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02083478(data_0210c074, 0, 4);
    func_02083478(data_0210c074, 1, 4);
    func_020824f0(data_0210c074, 0);
    func_02082fb4(data_0210c074, 0);
    func_020824f0(data_0210c074, 1);
    func_02082fb4(data_0210c074, 1);
    func_020a1374(&self->runner);
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 2;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 2;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 2;
    func_020a189c(&self->runner);
    lang = 0;
    if (func_02098c64(data_02104afc) != 0) {
        lang = 1;
    }
    other  = 1 - lang;
    target = other;
    func_020a247c(&self->runner, data_020e026c, data_020e0258, 0);
    func_020a25f4(&self->runner, data_020ec6b4, data_020ec6d4);
    func_020a1e54(&self->runner, 2, 0x3F, 2, 1);
    func_020a1fe8(&self->runner, 2);
    func_020a1a00(&self->runner, 0, data_020ec6f4);
    func_020a1b74(&self->runner, 0, 2, 0);
    func_020a1d00(&self->runner, 0);
    func_020a1e54(&self->runner, 2, 0x3F, 3, 0x30);
    func_020a1fe8(&self->runner, 2);
    func_020a18ac(&self->runner, 0x60);
    func_020a1e54(&self->runner, 2, 0x3F, 2, 0x30);
    func_020a1fe8(&self->runner, 2);
    func_020a2c00(&self->runner, lang);
    func_02017648(self);
    func_020a1e54(&self->runner, 2, 0x3F, 2, 0x30);
    func_020a1fe8(&self->runner, 2);
    func_020a2c00(&self->runner, 0);
    func_020a2c00(&self->runner, 1);
    func_020a50c8(&self->runner, 1);
    func_020a45dc(&self->runner, 0);
    func_020a1e54(&self->runner, 2, 0x3F, 2, 1);
    func_020a489c(&self->runner, target, data_020ec700);
    func_020a4734(&self->runner, target, 1, 0x10);
    func_020a18ac(&self->runner, 10);
    func_020a3230(&self->runner, 0, 6, -1, -1);
    func_020a1e54(&self->runner, lang, 0x3F, 3, 0x30);
    func_020a1e54(&self->runner, target, 0x3F, 3, 1);
    func_020a1fe8(&self->runner, 2);
    func_020a2164(&self->runner, lang, 0x10, 1, 1, 1);
    func_020a2a60(&self->runner, lang, 0x60, 0x40, data_020e024c, 5);
    func_020a2a60(&self->runner, lang, 0x80, 0x40, data_020ec67c[0], 5);
    func_020a2164(&self->runner, lang, 0x10, 1, 0, 0x30);
    func_020a18ac(&self->runner, 0x80);
    func_020a4734(&self->runner, target, 1, 9);
    func_020a18ac(&self->runner, 0x80);
    func_020a2164(&self->runner, lang, 0x10, 1, 1, 0x30);
    func_020a2300(&self->runner, 2);
    func_020a18ac(&self->runner, 0x80);
    for (i = 1; i < 14; i++) {
        s32 y = data_020e0200[i][0];
        s32 x = data_020e01e4[i];

        func_020a4734(&self->runner, target, x, y);
        func_020a2c00(&self->runner, lang);
        func_020a2a60(&self->runner, lang, 0x80, 0x40, table::data_020ec67c[i], 5);
        func_020a2164(&self->runner, lang, 0x10, 1, 0, 0x30);
        func_020a18ac(&self->runner, 0x80);
        if (y != data_020e0200[i][1]) {
            func_020a4734(&self->runner, target, x, data_020e0200[i][1]);
        }
        func_020a18ac(&self->runner, 0x80);
        func_020a2164(&self->runner, lang, 0x10, 1, 1, 0x30);
        func_020a2300(&self->runner, 2);
        func_020a18ac(&self->runner, 0x80);
    }
    func_020a2c00(&self->runner, lang);
    func_020a2164(&self->runner, lang, 0x10, 1, 0, 1);
    func_020a4b6c(&self->runner, lang, 2, 0);
    func_020a4b6c(&self->runner, target, 2, 0);
    func_020a3230(&self->runner, 1, 0xB2, -1, -1);
    func_020a18ac(&self->runner, 0x80);
    func_020a4734(&self->runner, 0, -1, -1);
    func_020a4734(&self->runner, 1, -1, -1);
    func_020a4b6c(&self->runner, lang, 2, 0);
    func_020a4b6c(&self->runner, target, 2, 0);
    func_020a4b6c(&self->runner, 0, 0, 2);
    func_020a4b6c(&self->runner, 1, 0, 2);
    func_020a489c(&self->runner, target, data_020ec708);
    func_020a4488(&self->runner, 11);
    func_020a489c(&self->runner, target, data_020ec708);
    func_020a18ac(&self->runner, 0x30);
    func_020a3fd8(&self->runner, lang, self->lastLine, 0x2000, self->lines, 7);
    func_020a3e78(&self->runner, 2);
    func_020a3230(&self->runner, 0, 0x1A, -1, -1);
    func_020a4b6c(&self->runner, lang, 2, 0);
    func_020a4b6c(&self->runner, target, 2, 2);
    func_020a18ac(&self->runner, 0x174);
    func_020c37e8(work, 0, 0x14);
    func_020c2cdc();
    for (i = 0; i < 20; i++) {
        func_020d066c(name, data_020ec710, data_020e021c[i][0] + 100);
        func_0209bb68(data_020ec718, name);
        func_020a4488(&self->runner, data_020e021c[i][1]);
        func_020a489c(&self->runner, target, name);
        func_020a18ac(&self->runner, 0x174);
    }
    func_020a4488(&self->runner, 11);
    func_020a489c(&self->runner, target, data_020ec728);
    func_020a18ac(&self->runner, 0x174);
    func_020a4488(&self->runner, 13);
    func_020a489c(&self->runner, lang, data_020ec730);
    func_020a3230(&self->runner, 1, 0x30, -1, -1);
    func_020a18ac(&self->runner, 0x30);
    func_020a4b6c(&self->runner, lang, 2, 2);
    func_020a18ac(&self->runner, 0x174);
    func_020a1e54(&self->runner, lang, 0x3F, 2, 0x60);
    func_020a1fe8(&self->runner, 2);
    func_020a1e54(&self->runner, other, 0x3F, 2, 1);
    func_020a489c(&self->runner, target, data_020e0244);
    func_020a18ac(&self->runner, 10);
    func_020a4488(&self->runner, 13);
    func_020a489c(&self->runner, target, data_020e0244);
    func_020a18ac(&self->runner, 10);
    func_020a489c(&self->runner, 0, 0);
    func_020a489c(&self->runner, 1, 0);
    func_020a45dc(&self->runner, 1);
    func_020a4488(&self->runner, 0);
    func_020a18ac(&self->runner, 0x60);
    func_020a18a8(&self->runner);
    func_0200a73c(data_020ff08c);
    func_0208ada4(data_02101f88);
    func_0208a84c(data_02101f88);
    func_0200a718(data_020ff08c);
    func_0208a65c(data_02101f88, 0x100, 0x80, 1);
    func_02080bd4(data_020fe69c, 1);
    func_0208b458(data_02101f88, 0, 0);
    func_0208b3d4(data_02101f88, 0, 0);
    func_0208b458(data_02101f88, 1, 0);
    func_0208b3d4(data_02101f88, 1, 0);
    return 1;
}
}
