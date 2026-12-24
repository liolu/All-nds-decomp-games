/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Size in bytes of a texture of the given format without its palette. */
int func_02065484(int format, int width, int height) {
    switch (format) {
        case 0x9E:
            return width * height * 2;
        case 0x9F:
            return width * height / 4;
        case 0xA0:
            return width * height / 2;
        case 0xA2:
            return width * height;
        case 0xA3:
            return width * height;
        case 0xA1:
            return width * height;
        case 0xA4:
            break;
    }
}
