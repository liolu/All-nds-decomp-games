/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 image;
    u8 unk_01;
    u8 palette;
    u8 mode;
    u16 angle;
    s16 x;
    s16 y;
    u8 unk_0a[2];
} Sprite;

void func_020062ac(s32 layer, Sprite *sprite);
typedef struct {
    u32 start;
    u32 length;
    u8 text;
} Cue;
extern const Cue *const *const data_021251cc[];
void func_021061d8(void *dst, s32 value, u32 size);
u32 func_02005560(void);
void func_02091d4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020c3338(void);
void func_020c337c(void) {
    Sprite sprite;
    const Cue *cue = &data_021251cc[data_0213ad48.character][data_0213b890.screen.group][data_0213b890.screen.index];

    const u32 now = func_02005560();
    if (cue->start != -1) {
        if (data_0213b890.screen.blink != cue->text) {
            data_0213b890.screen.blink = cue->text;
            func_02091d4c(cue->text | 0xE700, 0, 0, 0x430F0);
        }
        if (cue->start < now && now < cue->start + cue->length) {
            func_021061d8(&sprite, 0, sizeof(sprite));
            sprite.y = 0xA0;
            func_020062ac(0, &sprite);
        }
        if (now > cue->start + cue->length) {
            func_020c3338();
            data_0213b890.screen.index++;
        }
    }
}
