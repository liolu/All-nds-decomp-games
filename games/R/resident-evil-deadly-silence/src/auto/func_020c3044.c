/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125198[];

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
extern Config data_0213ad48;
typedef struct {
    u16 v[3];
} Name;
typedef struct {
    u8 pad0[10];
    u8 flag;
} Text;
void func_0200f6e0(s32 arg0);
void func_020038b8(const void *arg0);
s32 func_02005fcc(const void *arg0);
void *func_02070088(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_02106088(void *arg0, void *arg1, s32 arg2);
void func_02070438(void *arg0);
s32 func_0209563c(u8 arg0);
void func_0209f714(void *arg0, void *arg1);
void func_02091d4c(void *arg0, s32 arg1, u16 arg2, s32 arg3);
void func_021007e8(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02079434(void);
void func_02079174(void);
void func_0207923c(void);
void func_02079220(void);
void func_020c3bd0(Screen *arg0, s32 arg1);
void func_02085adc(u8 *arg0, s32 arg1);
void func_02086370(u8 *arg0);
void func_020c2b4c(void);
void func_020c3294(s32 arg0);
void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern const u8 data_0212516c[];
extern u8 data_0213ade4[];
extern u8 data_0213b8f4[];
extern Text data_0213b1b4;
extern u8 data_0213bc1c[][0x14];
extern const Name data_0212f62c;
extern Screen data_0213b8e0;
extern u8 data_0213ad84[];
static inline void DrawText(Text *text, s32 arg1, u16 arg2, s32 arg3) {
    text->flag = 0;
    func_02091d4c(text, arg1, arg2, arg3);
}
void func_020c3044(void) {
    void *image;
    u32 i;
    Text *text;

    switch (data_0213b890.overlay.sub) {
        case 0:
            data_0213b890.overlay.sub = 1;
            break;
        default:
            func_0200f6e0(1);
            func_020038b8(data_02125198);
            data_0213b890.overlay.value = func_02005fcc(data_0212516c);
            image                       = func_02070088(data_0213ade4, 0, 0x23, 0);
            if (image != 0) {
                func_02106088(image, data_0213b8f4 + 0x4E, 0x100);
                func_02070438(image);
            }
            if (data_0213ad48.battle != 0) {
                text = &data_0213b1b4;
                for (i = 0; i < 4; i++) {
                    if (func_0209563c(i) != 0) {
                        func_0209f714(data_0213bc1c[i], text);

                        DrawText(text, 0, data_0213b890.overlay.value + i * 0x14, 0x1050050);
                    }
                }
                func_021007e8(0x4001050, 0, 8, 8, 8);
            }
            func_02079434();
            func_02079174();
            func_0207923c();
            func_02079220();
            if (data_0213ad48.touch != 0) {
                Name name = data_0212f62c;
                func_020038b8(&name);
                func_020c3bd0(&data_0213b8e0, 0x814);
                func_02085adc(data_0213b890.overlay.work, 3);
                func_02086370(data_0213b890.overlay.work);
                *(volatile u16 *) 0x0400100C &= ~3;
            }
            data_0213b890.overlay.draw  = func_020c2b4c;
            data_0213b890.overlay.pad0  = 0;
            data_0213b890.overlay.group = 0;
            func_020c3294(1);
            if (data_0213ad84[1] == 0) {
                func_0206fcf8(1, 2, 0, 0x100);
            }
    }
}
