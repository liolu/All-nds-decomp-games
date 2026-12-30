/* compiler: 1.2/base -thumb */
#include "m2c.h"

typedef struct {
    u32 w[8];
} K32;
typedef struct {
    u32 w[18];
} K72;

extern u32 data_ov123_020e33f0[];
extern u8 data_ov123_020e32f0[];
extern u8 data_ov123_020e3454[];
extern u32 data_ov123_020e34ec[];

u8 *WifiSetup_NextRecord(u8 **, u8 *, s32 *, s32 *);
void *memcpy(void *dst, const void *src, u32 n);
s32 WifiSetup_ByteToHex(u8 *, s8);
void *memset(void *, s32, u32);

s32 WifiSetup_ParseSettingsRecords(u16 *arg0) {
    u8 *end;
    s32 ret;
    u8 *cur;
    s32 type;
    s32 len;
    u8 *p;
    s32 i;
    u8 *q;
    u16 t;

    cur = (u8 *) arg0 + 8;
    ret = 0;
    t   = *arg0;
    end = cur + (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
    while ((p = WifiSetup_NextRecord(&cur, end, &type, &len)) != NULL) {
        switch (type) {
            case 0x201:
                __builtin__clear(data_ov123_020e33f0, 0x20);
                memcpy(data_ov123_020e33f0, p, len);
                ret = 1;
                break;
            case 0x202:
                t                                            = *(u16 *) p;
                *(u32 *) ((u8 *) data_ov123_020e33f0 + 0x2C) = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
                break;
            case 0x203:
                t = *(u16 *) p;
                {
                    u16 v;
                    v = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
                    for (i = 0; i < 4; i++) {
                        *(u32 *) (data_ov123_020e32f0 + i * 0x28 + 0x15C) = v;
                    }
                }
                break;
            case 0x204:
                t = *(u16 *) p;
                {
                    u16 v;
                    v = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
                    for (i = 0; i < 4; i++) {
                        *(u32 *) (data_ov123_020e32f0 + i * 0x28 + 0x160) = v;
                    }
                }
                break;
            case 0x205:
                t                                            = *(u16 *) p;
                *(u32 *) ((u8 *) data_ov123_020e33f0 + 0x30) = (u16) (((t >> 8) & 0xFF) | ((t << 8) & 0xFF00));
                break;
            case 0x206:
            case 0x207:
            case 0x208:
            case 0x209:
                memset(data_ov123_020e3454 + (type - 0x206) * 0x28, 0, 0x20);
                if (*(s32 *) ((u8 *) data_ov123_020e33f0 + 0x5C) == 1) {
                    q = data_ov123_020e3454 + (type - 0x206) * 0x28;
                    for (i = 0; i < len; i++) {
                        q += WifiSetup_ByteToHex(q, *(s8 *) p++);
                    }
                } else {
                    memcpy(data_ov123_020e3454 + (type - 0x206) * 0x28, p, len);
                }
                break;
            case 0x20A:
                __builtin__clear(data_ov123_020e34ec, 0x48);
                memcpy(data_ov123_020e34ec, p, len);
                break;
        }
    }
    return ret;
}
