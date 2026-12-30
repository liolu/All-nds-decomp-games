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

extern Ctl *data_ov123_020dfb14;
extern const u8 data_ov123_020d3740[];
extern const u8 data_ov123_020d3744[];

Spr *WifiSetupOamTemplate_AllocOam(s32, s32);
void WifiSetupOamTemplate_Copy(s32, s32, Spr *);

void WifiSetupListScreen_CreateRowObjects(void) {
    s32 n;
    s32 i;

    n = data_ov123_020dfb14->n;
    if (n > 5) {
        n = 5;
    }
    for (i = 0; i < n; i++) {
        data_ov123_020dfb14->a[i] = WifiSetupOamTemplate_AllocOam(0, data_ov123_020d3740[0]);
        data_ov123_020dfb14->b[i] = WifiSetupOamTemplate_AllocOam(0, data_ov123_020d3744[0]);
    }
    for (i = 0; (u32) i < 3; i++) {
        WifiSetupOamTemplate_Copy(0, data_ov123_020d3740[i], data_ov123_020dfb14->a[0]);
        data_ov123_020dfb14->ha[i] = data_ov123_020dfb14->a[0]->at.raw & 0x3FF;
    }
    for (i = 0; (u32) i < 4; i++) {
        WifiSetupOamTemplate_Copy(0, data_ov123_020d3744[i], data_ov123_020dfb14->b[0]);
        data_ov123_020dfb14->hb[i] = data_ov123_020dfb14->b[0]->at.raw & 0x3FF;
    }
    for (i = 0; i < n; i++) {
        data_ov123_020dfb14->a[i]->at.f.pri = 3;
        data_ov123_020dfb14->b[i]->at.f.pri = 3;
    }
}
