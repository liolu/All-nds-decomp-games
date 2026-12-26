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

s32 func_ov123_020c6394(Box *box);
void func_ov123_020c5c54(Pt *pos, Pt *size, Box *out);
void func_ov123_020bf32c(s32 se);
extern Box data_ov123_020d3cdc;
extern Ctx *data_ov123_020dfa80;
extern Pt data_ov123_020d35dc[];
extern Pt data_ov123_020d3574;
extern Pt data_ov123_020d35a4[];
extern Pt data_ov123_020d357c;
extern Pt data_ov123_020d35ac[];
extern Pt data_ov123_020d3580;

void func_ov123_020ad4ac(void) {
    Box box;
    s32 i;

    if (func_ov123_020c6394(&data_ov123_020d3cdc) == 0) {
        return;
    }
    data_ov123_020dfa80->sel = -1;
    for (i = 0; i < 10; i++) {
        func_ov123_020c5c54(&data_ov123_020d35dc[i], &data_ov123_020d3574, &box);
        if (func_ov123_020c6394(&box) != 0) {
            if (data_ov123_020dfa80->f67 == 0) {
                func_ov123_020bf32c(9);
                return;
            }
            func_ov123_020bf32c(0);
            data_ov123_020dfa80->sel = i;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020c5c54(&data_ov123_020d35a4[i], &data_ov123_020d357c, &box);
        if (func_ov123_020c6394(&box) != 0) {
            if ((i == 0 && data_ov123_020dfa80->f66 == 0) || (i == 1 && data_ov123_020dfa80->f68 == 0)) {
                func_ov123_020bf32c(9);
                return;
            }
            func_ov123_020bf32c(0);
            data_ov123_020dfa80->sel = i + 10;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020c5c54(&data_ov123_020d35ac[i], &data_ov123_020d3580, &box);
        if (func_ov123_020c6394(&box) != 0) {
            func_ov123_020bf32c(0);
            data_ov123_020dfa80->sel = i + 12;
            return;
        }
    }
}
