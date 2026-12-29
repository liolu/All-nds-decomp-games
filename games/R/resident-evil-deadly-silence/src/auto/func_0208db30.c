/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_0211fcc4[];
extern s8 data_0211fcbc[];
extern s8 data_0211fcc0[];
extern s8 data_0211fccc[];
extern s8 data_0211fcd4[];
extern s8 data_0211fcdc[];

typedef struct {
    s8 text[0x20];
    u16 id;
    u8 x;
    u8 y;
    u8 palette;
    u8 width;
    u8 unk26;
    u8 unk27_0 : 2;
    u8 unk27_2 : 2;
    u8 unk27_4 : 2;
    u8 unk27_6 : 2;
} Text;

typedef struct {
    u16 id;
    u8 x;
    u8 y;
    u8 palette;
    u8 width;
    u8 unk6;
    u8 unk7;
} TextInfo;

typedef struct {
    u8 unk0;
    u8 ranks[4];
    u8 unk_05[3];
    u32 scores[4];
} Ranking;

typedef struct {
    u8 unk_00[2];
    u8 unk2;
    u8 unk3;
} Save;

extern Ranking data_0213ae0c;

typedef struct {
    s32 v[9];
} Names;

extern TextInfo data_0211fc3c[4][4];
extern Names data_0212e77c;
extern Text data_02137614[4][4];

void func_02103720(s8 *, s8 *, ...);
s32 func_0208e11c(u32);

static inline s8 Grade(u32 value) {
    u8 grade = func_0208e11c(value);
    return data_0211fcc4[grade];
}

void func_0208db30(void) {
    Names names = data_0212e77c;
    s8 i;
    s8 j;
    u32 score;
    u32 value;

    for (i = 0; i < 4; i++) {
        score = data_0213ae0c.scores[i];
        for (j = 0; j < 4; j++) {
            data_02137614[i][j].x = data_0211fc3c[i][j].x;
            data_02137614[i][j].y = data_0211fc3c[i][j].y;
            if ((score & 0x40000000) && j != 0) {
                if (data_0213ae0c.ranks[i] == 1 || data_0213ae0c.ranks[i] == 3) {
                    data_02137614[i][j].palette = 1;
                } else {
                    data_02137614[i][j].palette = 2;
                }
            } else {
                data_02137614[i][j].palette = data_0211fc3c[i][j].palette;
            }
            *((u8 *) &data_02137614[i][j] + 0x27) = data_0211fc3c[i][j].unk7;
            data_02137614[i][j].id                = data_0211fc3c[i][j].id;
            data_02137614[i][j].width             = data_0211fc3c[i][j].width;
            data_02137614[i][j].unk26             = data_0211fc3c[i][j].unk6;
        }
        if (score != 0) {
            func_02103720(data_02137614[i][1].text, data_0211fcbc, score & ~0xC0000000);
            value                  = score & ~0xC0000000;
            data_02137614[i][2].id = names.v[data_0213ae0c.ranks[i]];
            func_02103720(data_02137614[i][3].text, data_0211fcc0, Grade(value));
        } else {
            func_02103720(data_02137614[i][1].text, data_0211fccc);
            func_02103720(data_02137614[i][2].text, data_0211fcd4);
            func_02103720(data_02137614[i][3].text, data_0211fcdc);
        }
    }
}
