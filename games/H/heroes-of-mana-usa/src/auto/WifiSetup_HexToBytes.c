/* compiler: 1.2/base -thumb */
#include "m2c.h"

s32 WifiSetup_HexToBytes(u8 *dst, s8 *src, s32 n) {
    s32 acc;
    s32 i;
    s8 c;

    acc = 0;
    for (i = 0; i < n; i++) {
        c = src[i];
        switch (c) {
            case '0':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9':
                acc += c - '0';
                break;
            case 'a':
            case 'b':
            case 'c':
            case 'd':
            case 'e':
            case 'f':
                acc += c - 'a' + 10;
                break;
            case 'A':
            case 'B':
            case 'C':
            case 'D':
            case 'E':
            case 'F':
                acc += c - 'A' + 10;
                break;
            default:
                return 0;
        }
        if (i % 2 == 0) {
            acc <<= 4;
        } else {
            dst[i / 2] = acc;
            acc        = 0;
        }
    }
    return 1;
}
