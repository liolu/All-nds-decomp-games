/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
} TextRect;

typedef struct {
    s32 f0;
    s32 f4;
    u8 text[32];
} NameBox;

extern u8 data_ov123_020d7f4c[];
extern u16 data_ov123_020d7f50[];
extern u8 data_ov123_020d7f64[];
extern NameBox *data_ov123_020e4658;
void func_ov123_020c9970(s32 a, s32 b);
void func_ov123_020c9988(s32 a, u16 x, u16 y, u16 w, u16 h, s32 b, s32 c, u16 *s);
void func_ov123_020c98a8(s32 a);

void func_ov123_020b8ee8(void) {
    TextRect r = {0};
    u16 ch[2];
    u8 row2;
    s32 col;
    s32 i;
    u8 c;

    r.y = data_ov123_020d7f4c[0];
    r.w = data_ov123_020d7f50[0];
    r.h = data_ov123_020d7f50[1];
    func_ov123_020c9970(data_ov123_020e4658->f0, 0);
    row2  = data_ov123_020d7f4c[1];
    ch[1] = 0;
    for (i = 0, col = 0; i < 32; i++, col++) {
        if (i == 16) {
            col = 0;
            r.y = row2;
        }
        c = data_ov123_020e4658->text[i];
        if (c == 0x20) {
            ch[0] = 0xE01D;
        } else {
            ch[0] = c;
        }
        r.x = data_ov123_020d7f64[col];
        func_ov123_020c9988(data_ov123_020e4658->f0, r.x, r.y, r.w, r.h, 2, 0x480, ch);
    }
    func_ov123_020c98a8(data_ov123_020e4658->f0);
}
