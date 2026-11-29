/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E {
    s32 a0;
    s32 a4;
    s32 a8;
    u8 pad_c[0x10];
    u8 f1c;
    u8 pad_1d[0x13];
    u8 f30;
    u8 pad_31[3];
    s32 f34;
    u8 f38;
    u8 pad_39[3];
    s32 f3c;
} E;

s32 func_ov123_020c5134(u8, s32, s32);
s32 func_ov123_020c5174(u8);
s32 func_ov123_020c60e4(s32, s32);
void func_ov123_020c6948(s32, s32);
void func_ov123_020c6958(s32, s32);
s32 func_ov123_020c6a08(void);
extern u8 data_ov123_020d3ce4[];
extern E *data_ov123_020dfc4c;

void func_ov123_020c73d4(void) {
    s32 i;
    u8 *p;

    data_ov123_020dfc4c = (E *) func_ov123_020c60e4(0x80, 4);
    p                   = data_ov123_020d3ce4;
    for (i = 0; i < 2; i++) {
        data_ov123_020dfc4c[i].f34 = *p;
        data_ov123_020dfc4c[i].f3c = func_ov123_020c60e4(*p * 0x14, 4);
        data_ov123_020dfc4c[i].a0  = func_ov123_020c5134(*p, data_ov123_020dfc4c[i].f3c, 0x14);
        data_ov123_020dfc4c[i].a4  = func_ov123_020c5174(*p);
        data_ov123_020dfc4c[i].a8  = func_ov123_020c6a08();
        data_ov123_020dfc4c[i].f1c = 0;
        data_ov123_020dfc4c[i].f30 = 0xFF;
        func_ov123_020c6948(data_ov123_020dfc4c[i].a8, (s32) data_ov123_020dfc4c[i].pad_c);
        func_ov123_020c6958(data_ov123_020dfc4c[i].a8, (s32) &data_ov123_020dfc4c[i].pad_1d[3]);
        data_ov123_020dfc4c[i].f38 = 1;
        p++;
    }
}
