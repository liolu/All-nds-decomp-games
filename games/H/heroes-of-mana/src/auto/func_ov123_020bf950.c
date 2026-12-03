/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
} Pos;
typedef struct {
    s32 pad;
    s32 a[3];
    s32 b[3];
} Obj;

s32 func_ov123_020c317c(s32);
void func_ov123_020c8cb8(s32, s32, s32);
void func_ov123_020c8d2c(s32, s32, u16, u16);
s32 func_ov123_020c92b0(s32, s32, s32);
extern u8 data_ov123_020d80fc[];
extern u16 data_ov123_020d8128[][2];
extern Obj *data_ov123_020e4694;

void func_ov123_020bf950(void) {
    s32 k;
    s32 i;
    s32 s0;
    s32 s4;

    i  = 0;
    s0 = 0;
    s4 = 0;
    do {
        k = func_ov123_020c317c(i);
        if (k == 0xFF) {
            k = 3;
        } else {
            s32 j;
            data_ov123_020e4694->b[i] = func_ov123_020c92b0(s0, 0x11, 1);
            j                         = i + 3;
            func_ov123_020c8d2c(data_ov123_020e4694->b[i], -1, data_ov123_020d8128[j][0], data_ov123_020d8128[j][1]);
            func_ov123_020c8cb8(data_ov123_020e4694->b[i], -1, 3);
        }
        data_ov123_020e4694->a[i] = func_ov123_020c92b0(s4, data_ov123_020d80fc[k], 1);
        func_ov123_020c8d2c(data_ov123_020e4694->a[i], -1, data_ov123_020d8128[i][0], data_ov123_020d8128[i][1]);
        func_ov123_020c8cb8(data_ov123_020e4694->a[i], -1, 3);
        i++;
    } while (i < 3);
}