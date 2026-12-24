/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Size in bytes of a texture of the given format, palette included. */
int func_020653e4(int format, int width, int height) {
    switch (format) {
        case 0x9E:
            return width * height * 2;
        case 0x9F:
            return width * height / 4 + 0x20;
        case 0xA0:
            return width * height / 2 + 0x38;
        case 0xA2:
            return width * height + 0x58;
        case 0xA3:
            return width * height + 0x28;
        case 0xA1:
            return width * height + 0x218;
        case 0xA4:
            return (u32) (height * (width * 14)) / 16 + 0x18;
    }
}
