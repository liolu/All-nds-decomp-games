/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x480];
    u8 key[0x66];
    u8 mode : 2;
    u8 kind : 6;
} G;

extern void MI_CpuCopy8(const void *src, void *dst, u32 size);
extern void MI_CpuFill8(void *dst, u8 val, u32 size);
extern s32 WifiSetup_HexCharToNibble(s32 c);
extern s32 WifiSetup_StrLenBounded(const u8 *s, s32 max);
extern G *data_ov123_020e46b0;

void WifiSetupNet_SetWepKey(const u8 *s) {
    s32 i;
    s32 len;
    s32 hi;
    u8 *dst;

    MI_CpuFill8(data_ov123_020e46b0->key, 0, 0x10);
    len = WifiSetup_StrLenBounded(s, 0x20);
    switch (len) {
        case 0:
        case 10:
        case 26:
        case 32:
            i                         = 0;
            data_ov123_020e46b0->kind = 0;
            dst                       = data_ov123_020e46b0->key;
            for (; i < len; i += 2, dst++) {
                hi   = WifiSetup_HexCharToNibble(s[i]);
                *dst = WifiSetup_HexCharToNibble(*(const u8 *) ((s32) s + (i + 1))) + (hi << 4);
            }
            break;
        default:
            data_ov123_020e46b0->kind = 1;
            MI_CpuCopy8(s, data_ov123_020e46b0->key, 0x10);
            break;
    }
    switch (len) {
        case 0:
            data_ov123_020e46b0->mode = 0;
            break;
        case 5:
        case 10:
            data_ov123_020e46b0->mode = 1;
            break;
        case 13:
        case 26:
            data_ov123_020e46b0->mode = 2;
            break;
        default:
            data_ov123_020e46b0->mode = 3;
            break;
    }
}
