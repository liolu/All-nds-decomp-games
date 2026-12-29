/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern char data_0211d91c[];
extern char data_0211d92c[];
extern char data_0211d930[];
extern char data_0211d934[];

typedef struct {
    u8 screen;
    u8 palette;
    s16 x;
    s16 y;
} TextPos;

typedef struct {
    u8 unk_00[4];
    u8 mode;
    u8 hours;
    u8 minutes;
    u8 seconds;
    TextPos pos;
} Game;

typedef struct {
    u8 unk_00[0x1CC];
    s32 score;
    u8 unk_1d0[8];
    s32 playerScore[4];
    u8 unk_1e8[0x14];
    u32 unk1FC_0 : 1;
    u32 versus : 1;
    u16 players;
    u8 pad202[0xE];
    s32 bonus;
    s32 bonusTimer;
} Multi;

typedef struct {
    u8 unk_00[0xA4];
    u16 frame;
} Global;

void func_02070c94(TextPos *, char *);
s32 func_02103720(char *, char *, ...);
extern Game data_02143cc0;
extern Multi data_0213bb18;
extern Global data_0213b2b4;
extern char data_0213b1b4[];

void func_02070d38(void) {
    TextPos pos;
    char *text;
    s32 score;
    u32 i;

    if (data_02143cc0.mode == 0) {
        return;
    }
    text = data_0213b1b4;
    if (data_02143cc0.mode != 2) {
        func_02103720(text, data_0211d91c, data_02143cc0.hours, data_02143cc0.minutes, data_02143cc0.seconds);
    } else {
        pos.screen  = 0;
        pos.palette = 3;
        pos.x       = 0xC4;
        pos.y       = 8;
        if (data_0213bb18.versus == 1) {
            score = 0;
            for (i = 0; i < 4; i++) {
                if (data_0213bb18.players & (1 << i)) {
                    score += data_0213bb18.playerScore[i];
                }
            }
        } else {
            score = data_0213bb18.score;
        }
        func_02103720(text, data_0211d92c, score);
        func_02070c94(&pos, text);
        pos.screen  = 1;
        pos.palette = data_0213b2b4.frame & 1 ? 3 : 1;
        pos.x       = 0xBC;
        pos.y       = 0x18;
        if (data_0213bb18.bonusTimer != 0) {
            data_0213bb18.bonusTimer--;
            pos.x += (8 - func_02103720(text, data_0211d930, data_0213bb18.bonus)) * 8;
            func_02070c94(&pos, text);
        }
        func_02103720(text, data_0211d934, data_02143cc0.hours, data_02143cc0.minutes);
    }
    func_02070c94(&data_02143cc0.pos, text);
}
