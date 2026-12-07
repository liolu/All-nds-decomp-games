/* compiler: 1.2/base -thumb */
#include "m2c.h"

u32 func_ov123_020a678c(u16);
void func_ov123_020a68d8(void *dst, void *src, u32 n);

s32 func_ov123_020a74d8(u8 *base, u8 *out) {
    u8 *p;
    u32 len;

    p = base + 6;
    for (;;) {
        len = func_ov123_020a678c(*(u16 *) (p + 2));
        switch (*p) {
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
                if (len > 5) {
                    return -1;
                }
                break;
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
                if (len > 0xD) {
                    return -1;
                }
                break;
            case 0x15:
            case 0x25:
                if (len > 0x21) {
                    return -1;
                }
                break;
        }
        switch (*p) {
            case 0x10:
            case 0x20:
                func_ov123_020a68d8(out + 0x30, p + 6, len);
                *(u32 *) (out + 4) = len;
                break;
            case 0x11:
            case 0x21:
                func_ov123_020a68d8(out + 0x70, p + 6, len);
                *(u32 *) (out + 4) = len;
                break;
            case 0x12:
            case 0x22:
                func_ov123_020a68d8(out + 0xB0, p + 6, len);
                *(u32 *) (out + 4) = len;
                break;
            case 0x13:
            case 0x23:
                func_ov123_020a68d8(out + 0xF0, p + 6, len);
                *(u32 *) (out + 4) = len;
                break;
            case 0x15:
            case 0x25:
                if (len != 0 && p[(u32) (len - 1) + 6] != 0) {
                    return -1;
                }
                func_ov123_020a68d8(out + 8, p + 6, len);
                break;
            default:
                return -1;
        }
        if (*(u16 *) (p + 4) == 0) {
            break;
        }
        p = base + 6 + func_ov123_020a678c(*(u16 *) (p + 4));
    }
    return 0;
}
