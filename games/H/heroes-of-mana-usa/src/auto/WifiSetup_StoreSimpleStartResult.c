/* compiler: 1.2/base -thumb */
#include "m2c.h"

typedef struct {
    u8 b[5];
} K5;
typedef struct {
    u8 b[13];
} K13;
typedef struct {
    u8 b[16];
} K16;
typedef struct {
    u32 w[16];
} K64;

typedef struct {
    u8 pad[0x20];
    s32 mode;
    s32 idx;
    u8 keys[4][0x20];
    K64 big;
} Gs;

typedef struct {
    u8 pad[0x2C];
    u32 type;
    s32 idx;
    u8 pad2[0x64 - 0x34];
    u8 str[0xFC - 0x64];
    K64 big;
} Cs;

extern Gs data_ov123_020e3208;
extern Cs data_ov123_020e33f0;

void strcpy(Gs *, Cs *);
void *memcpy(void *dst, const void *src, u32 n);
u32 strlen(void *s);
void WifiSetup_HexToBytes(u8 *, u8 *, s32);

s32 WifiSetup_StoreSimpleStartResult(void) {
    s32 ret;
    s32 i;
    u8 buf[33];
    u8 *b;

    ret = 1;
    strcpy(&data_ov123_020e3208, &data_ov123_020e33f0);
    switch (data_ov123_020e33f0.type) {
        case 0:
            data_ov123_020e3208.mode = 0;
            break;
        case 1:
            if (data_ov123_020e33f0.idx == 0) {
                ret = -7;
                break;
            }
            data_ov123_020e3208.idx = data_ov123_020e33f0.idx;
            for (i = 0, b = buf; i < 4; i++) {
                memcpy(b, ((u8(*)[0x28]) data_ov123_020e33f0.str)[i], 0x20);
                buf[32] = 0;
                switch (strlen(b)) {
                    case 5:
                        data_ov123_020e3208.mode            = 1;
                        *(K5 *) data_ov123_020e3208.keys[i] = *(K5 *) b;
                        break;
                    case 10:
                        data_ov123_020e3208.mode = 1;
                        WifiSetup_HexToBytes(data_ov123_020e3208.keys[i], b, 10);
                        break;
                    case 13:
                        data_ov123_020e3208.mode             = 2;
                        *(K13 *) data_ov123_020e3208.keys[i] = *(K13 *) b;
                        break;
                    case 26:
                        data_ov123_020e3208.mode = 2;
                        WifiSetup_HexToBytes(data_ov123_020e3208.keys[i], b, 26);
                        break;
                    case 16:
                        data_ov123_020e3208.mode             = 3;
                        *(K16 *) data_ov123_020e3208.keys[i] = *(K16 *) b;
                        break;
                    case 32:
                        data_ov123_020e3208.mode = 3;
                        WifiSetup_HexToBytes(data_ov123_020e3208.keys[i], b, 32);
                        break;
                    case 0:
                        break;
                    default:
                        ret = -7;
                        break;
                }
            }
            break;
        case 2:
            data_ov123_020e3208.mode = 4;
            __memcpy(&data_ov123_020e3208.big, &data_ov123_020e33f0.big, 64);
            break;
        case 3:
            data_ov123_020e3208.mode = 5;
            __memcpy(&data_ov123_020e3208.big, &data_ov123_020e33f0.big, 64);
            break;
        default:
            ret = -7;
            break;
    }
    return ret;
}
