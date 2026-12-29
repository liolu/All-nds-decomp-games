/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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
    u8 unk_00[0xC];
    u32 time;
    u16 shots;
    u16 unk12;
    u16 hits;
    u16 unk16;
} Stats;

extern TextInfo data_0211ffc8[5][3];
extern Text data_021378b8[6][3];

void func_02085b84(u8 *, u8 *, u8 *);
Stats *func_02085c10(void);
s32 func_02085fb4(void);
s32 func_0208dec4(Stats *);
s32 func_0208df64(Stats *);
s32 func_0208e01c(Stats *);
s32 func_0208e068(Stats *);
s32 func_0208e0ac(void);
s32 func_0208e11c(s32);
void func_02103720(s8 *, s8 *, ...);

void func_0208ec54(void) {
    u8 seconds;
    u8 minutes;
    u8 hours;
    Stats *stats = func_02085c10();
    u8 i;
    u8 j;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            data_021378b8[i][j].x                 = data_0211ffc8[i][j].x;
            data_021378b8[i][j].y                 = data_0211ffc8[i][j].y;
            data_021378b8[i][j].palette           = data_0211ffc8[i][j].palette;
            *((u8 *) &data_021378b8[i][j] + 0x27) = data_0211ffc8[i][j].unk7;
            data_021378b8[i][j].id                = data_0211ffc8[i][j].id;
            data_021378b8[i][j].width             = data_0211ffc8[i][j].width;
            data_021378b8[i][j].unk26             = data_0211ffc8[i][j].unk6;
        }
    }
    if (func_02085fb4() == 0) {
        data_021378b8[0][0].id = 0xE7CE;
    }
    func_02085b84(&hours, &minutes, &seconds);
    func_02103720(data_021378b8[0][1].text, data_0212005c, hours, minutes, seconds);
    func_02103720(data_021378b8[1][1].text, data_0212006c, stats->unk16);
    func_02103720(data_021378b8[2][1].text, data_02120070, stats->shots == 0 ? 0 : 100 - stats->hits * 100 / stats->shots);
    func_02103720(data_021378b8[3][1].text, data_0212006c, stats->time);
    func_02103720(data_021378b8[4][1].text, data_02120078);
    func_02103720(data_021378b8[5][1].text, data_02120078);
    if (func_02085fb4() != 0) {
        data_021378a0[0] = func_0208e068(stats);
        data_021378a0[1] = func_0208e01c(stats);
        data_021378a0[2] = func_0208df64(stats);
        data_021378a0[3] = func_0208dec4(stats);
        for (i = 0; i < 4; i++) {
            func_02103720(data_021378b8[i][2].text, data_02120058, data_021378a0[i]);
        }
    } else {
        for (i = 0; i < 4; i++) {
            data_021378a0[i] = -1;
            func_02103720(data_021378b8[i][2].text, data_0212007c);
        }
    }
    data_021378a0[4] = func_0208e0ac();
    func_02103720(data_021378b8[4][2].text, data_02120058, data_021378a0[4]);
    data_021378a0[5] = func_0208e11c(data_021378a0[4]);
    func_02103720(data_021378b8[5][2].text, data_02120084, data_02120088[data_021378a0[5]]);
}
