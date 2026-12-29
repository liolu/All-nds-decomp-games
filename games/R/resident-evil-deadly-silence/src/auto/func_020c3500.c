/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_021251bc[];
extern const u8 data_021251c4[];

typedef void (*Callback)(void);

typedef struct {
    u8 pad0;
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 unk_06[2];
    u8 group;
    u8 index;
    u16 timer;
    s32 value;
    s32 choice;
    u8 unk_14[0x10];
    Callback update;
    Callback draw;
    Callback leave;
    u8 *work;
} Screen;

typedef struct {
    u8 pad0;
    u8 state;
    u8 unk_02[4];
    u8 ready;
    u8 unk_07[0xF];
    u8 kind;
    u8 previousKind;
    u8 subKind;
    u8 previousSubKind;
    u8 unk_1a[2];
    Screen screen;
    Screen overlay;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 group;
    u8 unk_04[14];
} Movie;
void func_020b64d0(void);
void func_020b724c(void);
s32 func_020b799c(void);
s32 func_02005ad8(void);
void func_020c3bd0(Screen *arg0, s32 arg1);
void func_020059f0(u8 *arg0);
void func_020ff204(s32 arg0, s32 arg1, s32 arg2);
void func_0200f7f0(s32 arg0);
void func_0200f768(s32 arg0);
void func_020057bc(u8 arg0, u8 arg1, u8 arg2);
void func_020038b8(const void *arg0);
s32 func_02005fcc(const void *arg0);
void func_020c337c(void);
void func_020c3338(void);
void func_02005738(void);
void func_02005c9c(void);
void func_020c4798(s32 arg0);
void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 data_0213ad84[];
extern Screen data_0213b8ac;
extern const Movie data_021253b4[];
void func_020c3500(void) {
    if (data_0213b890.screen.sub == 0) {
        func_020b64d0();
        func_020b724c();
        data_0213b890.screen.sub = 1;
        func_0206fcf8(0, 2, 1, 0x200);
    } else if (data_0213ad84[0] == 0 && func_020b799c() == 0) {
        const Movie *movie;
        func_020c3bd0(&data_0213b8ac, func_02005ad8());
        func_020059f0(data_0213b890.screen.work);
        func_020ff204(1, 3, 0);
        func_0200f7f0(2);
        func_0200f768(0x11);
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x800;
        movie                        = &data_021253b4[data_0213b890.screen.choice];
        func_020057bc(movie->a, movie->b, movie->c);
        if (movie->group != 0) {
            u32 planes;
            func_020038b8(data_021251bc);
            func_02005fcc(data_021251c4);
            data_0213b890.screen.draw  = func_020c337c;
            data_0213b890.screen.group = movie->group;
            data_0213b890.screen.index = 0;
            data_0213b890.screen.timer = 0;
            func_020c3338();
            planes                       = (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | ((planes | 0x10) << 8);
        }
        func_02005738();
        func_02005c9c();
        func_020c4798(1);
        func_0206fcf8(0, 2, 0, 0x100);
    }
}
