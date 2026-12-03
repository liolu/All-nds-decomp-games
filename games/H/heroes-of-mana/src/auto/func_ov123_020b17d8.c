/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Pt;

typedef struct {
    s32 v[3];
} Box;

typedef struct {
    u8 pad0[0x61];
    s8 sel;
    u8 pad62[4];
    u8 f66;
    u8 f67;
    u8 f68;
} Ctx;

s32 func_ov123_020ca7c0(Box *box);
void func_ov123_020ca080(Pt *pos, Pt *size, Box *out);
void func_ov123_020c36bc(s32 se);
extern Box data_ov123_020d845c;
extern Ctx *data_ov123_020e45c0;
extern Pt data_ov123_020d7d58[];
extern Pt data_ov123_020d7cf0;
extern Pt data_ov123_020d7d20[];
extern Pt data_ov123_020d7cf8;
extern Pt data_ov123_020d7d28[];
extern Pt data_ov123_020d7cfc;

void func_ov123_020b17d8(void) {
    Box box;
    s32 i;

    if (func_ov123_020ca7c0(&data_ov123_020d845c) == 0) {
        return;
    }
    data_ov123_020e45c0->sel = -1;
    for (i = 0; i < 10; i++) {
        func_ov123_020ca080(&data_ov123_020d7d58[i], &data_ov123_020d7cf0, &box);
        if (func_ov123_020ca7c0(&box) != 0) {
            if (data_ov123_020e45c0->f67 == 0) {
                func_ov123_020c36bc(9);
                return;
            }
            func_ov123_020c36bc(0);
            data_ov123_020e45c0->sel = i;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020ca080(&data_ov123_020d7d20[i], &data_ov123_020d7cf8, &box);
        if (func_ov123_020ca7c0(&box) != 0) {
            if ((i == 0 && data_ov123_020e45c0->f66 == 0) || (i == 1 && data_ov123_020e45c0->f68 == 0)) {
                func_ov123_020c36bc(9);
                return;
            }
            func_ov123_020c36bc(0);
            data_ov123_020e45c0->sel = i + 10;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020ca080(&data_ov123_020d7d28[i], &data_ov123_020d7cfc, &box);
        if (func_ov123_020ca7c0(&box) != 0) {
            func_ov123_020c36bc(0);
            data_ov123_020e45c0->sel = i + 12;
            return;
        }
    }
}
