/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u16 lo : 10;
    u16 pri : 2;
    u16 hi : 4;
} Attr;

typedef struct {
    u8 pad[4];
    union {
        u16 raw;
        Attr f;
    } at;
} Spr;

typedef struct {
    u8 pad[0x10];
    Spr *a[5];
    Spr *b[5];
    u8 pad38[0x42 - 0x38];
    u16 ha[3];
    u16 hb[4];
    u8 pad50;
    u8 n;
} Ctl;

extern Ctl *data_ov123_020e4654;
extern const u8 data_ov123_020d7ebc[];
extern const u8 data_ov123_020d7ec0[];

Spr *func_ov123_020c92f8(s32, s32);
void func_ov123_020c9324(s32, s32, Spr *);

void func_ov123_020b86b8(void) {
    s32 n;
    s32 i;

    n = data_ov123_020e4654->n;
    if (n > 5) {
        n = 5;
    }
    for (i = 0; i < n; i++) {
        data_ov123_020e4654->a[i] = func_ov123_020c92f8(0, data_ov123_020d7ebc[0]);
        data_ov123_020e4654->b[i] = func_ov123_020c92f8(0, data_ov123_020d7ec0[0]);
    }
    for (i = 0; (u32) i < 3; i++) {
        func_ov123_020c9324(0, data_ov123_020d7ebc[i], data_ov123_020e4654->a[0]);
        data_ov123_020e4654->ha[i] = data_ov123_020e4654->a[0]->at.raw & 0x3FF;
    }
    for (i = 0; (u32) i < 4; i++) {
        func_ov123_020c9324(0, data_ov123_020d7ec0[i], data_ov123_020e4654->b[0]);
        data_ov123_020e4654->hb[i] = data_ov123_020e4654->b[0]->at.raw & 0x3FF;
    }
    for (i = 0; i < n; i++) {
        data_ov123_020e4654->a[i]->at.f.pri = 3;
        data_ov123_020e4654->b[i]->at.f.pri = 3;
    }
}
