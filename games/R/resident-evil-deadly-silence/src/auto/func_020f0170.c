/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Video {
    u8 f0[0x204];
    u8 pixels[0xC004];
    s32 width;
    s32 f20C;
    s32 size;
    u8 *cmd;
    u8 *chunkStart;
    s32 f21c;
    s32 f220;
    u8 *ptr;
} Video;

/* Frame decoder: each command byte writes a run of pixels. For each pixel: skip it (keep the previous frame),
 * repeat the pixel on its left, copy the one above to the right, or read a new one from the chunk. */
void func_020f0170(Video *self) {
    u8 *p;
    u8 *cmd;
    u8 *src;
    u8 c;
    u32 lo;
    u32 hi;

    p         = self->pixels;
    lo        = *self->ptr++;
    hi        = *self->ptr++;
    self->cmd = self->ptr;
    self->ptr += (u16) (lo | hi << 8);
    c   = 0;
    cmd = self->cmd;
    src = self->chunkStart;
    for (;;) {
        switch (*cmd++) {
            case 0:
                for (;;) {
                }
            case 1:
                p += 1;
                c = p[-1];
                break;
            case 2:
                p[0] = c;
                p += 1;
                break;
            case 3:
                p[0] = p[-(self->width - 1)];
                c    = p[0];
                p += 1;
                break;
            case 4:
                p[0] = *src++;
                c    = p[0];
                p += 1;
                break;
            case 5:
                goto done;
            case 6:
                p[1] = *src++;
                c    = p[1];
                p += 2;
                break;
            case 7:
                p[0] = p[-(self->width - 1)];
                c    = p[0];
                p += 2;
                c = p[-1];
                break;
            case 8:
                p[0] = c;
                p += 2;
                c = p[-1];
                break;
            case 9:
                p[0] = c;
                p[1] = c;
                p += 2;
                break;
            case 10:
                p[0] = c;
                p[1] = *src++;
                c    = p[1];
                p += 2;
                break;
            case 11:
                p[0] = c;
                p[1] = c;
                p[2] = (p + 2)[-(self->width - 1)];
                c    = p[2];
                p += 3;
                break;
            case 12:
                p[0] = c;
                c    = p[1];
                p += 2;
                *p++ = c;
                break;
            case 13:
                p[0] = c;
                p[2] = (p + 2)[-(self->width - 1)];
                c    = p[2];
                p += 3;
                break;
            case 14:
                p[2] = *src++;
                c    = p[2];
                p += 3;
                break;
            case 15:
                c    = p[0];
                p[1] = c;
                p += 3;
                c = p[-1];
                break;
            case 16:
                c    = p[0];
                p[1] = c;
                p[2] = (p + 2)[-(self->width - 1)];
                c    = p[2];
                p += 3;
                break;
            case 17:
                p[1] = (p + 1)[-(self->width - 1)];
                c    = p[1];
                p += 3;
                c = p[-1];
                break;
            case 18:
                p[1] = (p + 1)[-(self->width - 1)];
                c    = p[1];
                p[2] = (p + 2)[-(self->width - 1)];
                c    = p[2];
                p += 3;
                break;
            case 19:
                p[0] = p[-(self->width - 1)];
                c    = p[0];
                p[1] = c;
                p += 3;
                c = p[-1];
                break;
            case 20:
                p[0] = p[-(self->width - 1)];
                c    = p[0];
                p[1] = c;
                p[2] = (p + 2)[-(self->width - 1)];
                c    = p[2];
                p += 3;
                break;
            case 21:
                p[0] = c;
                p[1] = (p + 1)[-(self->width - 1)];
                c    = p[1];
                p += 3;
                c = p[-1];
                break;
            case 22:
                p[0] = c;
                p[1] = (p + 1)[-(self->width - 1)];
                c    = p[1];
                p += 2;
                *p++ = c;
                break;
            case 23:
                p[0] = c;
                p[1] = (p + 1)[-(self->width - 1)];
                c    = p[1];
                p[2] = (p + 2)[-(self->width - 1)];
                c    = p[2];
                p += 3;
                break;
            case 24:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = (p + 3)[-(self->width - 1)];
                c    = p[3];
                p += 4;
                break;
            case 25:
                p[0] = c;
                c    = p[2];
                p += 3;
                *p++ = c;
                break;
            case 26:
                p[0] = c;
                p[3] = (p + 3)[-(self->width - 1)];
                c    = p[3];
                p += 4;
                break;
            case 27:
                p[0] = c;
                p[1] = c;
                c    = p[2];
                p += 3;
                *p++ = c;
                break;
            case 28:
                p[0] = c;
                p[1] = c;
                p[3] = (p + 3)[-(self->width - 1)];
                c    = p[3];
                p += 4;
                break;
            case 29:
                p[3] = (p + 3)[-(self->width - 1)];
                c    = p[3];
                p += 4;
                break;
            case 30:
                p[3] = *src++;
                c    = p[3];
                p += 4;
                break;
            case 31:
                c    = p[1];
                p[2] = c;
                p += 4;
                c = p[-1];
                break;
            case 32:
                c    = p[1];
                p[2] = c;
                p[3] = (p + 3)[-(self->width - 1)];
                c    = p[3];
                p += 4;
                break;
            case 33:
                c    = p[0];
                p[1] = c;
                p[2] = c;
                p += 4;
                c = p[-1];
                break;
            case 34:
                c    = p[0];
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p += 4;
                break;
            case 35:
                c    = p[0];
                p[1] = c;
                p[2] = c;
                p[3] = (p + 3)[-(self->width - 1)];
                c    = p[3];
                p += 4;
                break;
            case 36:
                p[2] = (p + 2)[-(self->width - 1)];
                c    = p[2];
                p += 4;
                c = p[-1];
                break;
            case 37:
                p[2] = (p + 2)[-(self->width - 1)];
                c    = p[2];
                p += 3;
                *p++ = c;
                break;
            case 38:
                p[1] = (p + 1)[-(self->width - 1)];
                c    = p[1];
                p[2] = c;
                p += 4;
                c = p[-1];
                break;
            case 39:
                p[1] = (p + 1)[-(self->width - 1)];
                c    = p[1];
                p[2] = c;
                p[3] = c;
                p += 4;
                break;
            case 40:
                p[1] = (p + 1)[-(self->width - 1)];
                c    = p[1];
                p[2] = c;
                p[3] = (p + 3)[-(self->width - 1)];
                c    = p[3];
                p += 4;
                break;
            case 41:
                p[0] = p[-(self->width - 1)];
                c    = p[0];
                p[1] = c;
                p[2] = c;
                p += 4;
                c = p[-1];
                break;
            case 42:
                p[0] = p[-(self->width - 1)];
                c    = p[0];
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p += 4;
                break;
            case 43:
                p[0] = p[-(self->width - 1)];
                c    = p[0];
                p[1] = c;
                p[2] = c;
                p[3] = (p + 3)[-(self->width - 1)];
                c    = p[3];
                p += 4;
                break;
            case 44:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = (p + 4)[-(self->width - 1)];
                c    = p[4];
                p += 5;
                break;
            case 45:
                p[0] = c;
                c    = p[3];
                p += 4;
                *p++ = c;
                break;
            case 46:
                p[0] = c;
                p[4] = (p + 4)[-(self->width - 1)];
                c    = p[4];
                p += 5;
                break;
            case 47:
                p[0] = c;
                p[1] = c;
                c    = p[3];
                p += 4;
                *p++ = c;
                break;
            case 48:
                p[0] = c;
                p[1] = c;
                p[4] = (p + 4)[-(self->width - 1)];
                c    = p[4];
                p += 5;
                break;
            case 49:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[3];
                p += 4;
                *p++ = c;
                break;
            case 50:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[4] = (p + 4)[-(self->width - 1)];
                c    = p[4];
                p += 5;
                break;
            case 51:
                p[4] = (p + 4)[-(self->width - 1)];
                c    = p[4];
                p += 5;
                break;
            case 52:
                p[4] = *src++;
                c    = p[4];
                p += 5;
                break;
            case 53:
                c    = p[2];
                p[3] = c;
                p += 5;
                c = p[-1];
                break;
            case 54:
                c    = p[2];
                p[3] = c;
                p[4] = c;
                p += 5;
                break;
            case 55:
                c    = p[2];
                p[3] = c;
                p[4] = (p + 4)[-(self->width - 1)];
                c    = p[4];
                p += 5;
                break;
            case 56:
                c    = p[1];
                p[2] = c;
                p[3] = c;
                p += 5;
                c = p[-1];
                break;
            case 57:
                c    = p[1];
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p += 5;
                break;
            case 58:
                c    = p[1];
                p[2] = c;
                p[3] = c;
                p[4] = (p + 4)[-(self->width - 1)];
                c    = p[4];
                p += 5;
                break;
            case 59:
                p[0] = c;
                c    = p[4];
                p += 5;
                *p++ = c;
                break;
            case 60:
                p[0] = c;
                p[5] = (p + 5)[-(self->width - 1)];
                c    = p[5];
                p += 6;
                break;
            case 61:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p += 6;
                c = p[-1];
                break;
            case 62:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = (p + 5)[-(self->width - 1)];
                c    = p[5];
                p += 6;
                break;
            case 63:
                p[0] = c;
                p[1] = c;
                c    = p[4];
                p += 5;
                *p++ = c;
                break;
            case 64:
                p[0] = c;
                p[1] = c;
                p[5] = (p + 5)[-(self->width - 1)];
                c    = p[5];
                p += 6;
                break;
            case 65:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[4];
                p += 5;
                *p++ = c;
                break;
            case 66:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[5] = (p + 5)[-(self->width - 1)];
                c    = p[5];
                p += 6;
                break;
            case 67:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                c    = p[4];
                p += 5;
                *p++ = c;
                break;
            case 68:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[5] = (p + 5)[-(self->width - 1)];
                c    = p[5];
                p += 6;
                break;
            case 69:
                c = p[4];
                p += 5;
                *p++ = c;
                break;
            case 70:
                p[5] = (p + 5)[-(self->width - 1)];
                c    = p[5];
                p += 6;
                break;
            case 71:
                p[5] = *src++;
                c    = p[5];
                p += 6;
                break;
            case 72:
                c    = p[3];
                p[4] = c;
                p += 6;
                c = p[-1];
                break;
            case 73:
                c    = p[3];
                p[4] = c;
                p[5] = c;
                p += 6;
                break;
            case 74:
                c    = p[3];
                p[4] = c;
                p[5] = (p + 5)[-(self->width - 1)];
                c    = p[5];
                p += 6;
                break;
            case 75:
                p[0] = c;
                c    = p[5];
                p += 6;
                *p++ = c;
                break;
            case 76:
                p[0] = c;
                p[6] = (p + 6)[-(self->width - 1)];
                c    = p[6];
                p += 7;
                break;
            case 77:
                p[0] = c;
                p[1] = c;
                c    = p[5];
                p += 6;
                *p++ = c;
                break;
            case 78:
                p[0] = c;
                p[1] = c;
                p[6] = (p + 6)[-(self->width - 1)];
                c    = p[6];
                p += 7;
                break;
            case 79:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p += 7;
                c = p[-1];
                break;
            case 80:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p[6] = (p + 6)[-(self->width - 1)];
                c    = p[6];
                p += 7;
                break;
            case 81:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[5];
                p += 6;
                *p++ = c;
                break;
            case 82:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[6] = (p + 6)[-(self->width - 1)];
                c    = p[6];
                p += 7;
                break;
            case 83:
                c = p[5];
                p += 6;
                *p++ = c;
                break;
            case 84:
                p[6] = (p + 6)[-(self->width - 1)];
                c    = p[6];
                p += 7;
                break;
            case 85:
                p[6] = *src++;
                c    = p[6];
                p += 7;
                break;
            case 86:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                c    = p[5];
                p += 6;
                *p++ = c;
                break;
            case 87:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[6] = (p + 6)[-(self->width - 1)];
                c    = p[6];
                p += 7;
                break;
            case 88:
                p[0] = c;
                c    = p[6];
                p += 7;
                *p++ = c;
                break;
            case 89:
                p[0] = c;
                p[7] = (p + 7)[-(self->width - 1)];
                c    = p[7];
                p += 8;
                break;
            case 90:
                p[0] = c;
                p[1] = c;
                c    = p[6];
                p += 7;
                *p++ = c;
                break;
            case 91:
                p[0] = c;
                p[1] = c;
                p[7] = (p + 7)[-(self->width - 1)];
                c    = p[7];
                p += 8;
                break;
            case 92:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p[6] = c;
                p += 8;
                c = p[-1];
                break;
            case 93:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p[6] = c;
                p[7] = (p + 7)[-(self->width - 1)];
                c    = p[7];
                p += 8;
                break;
            case 94:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[6];
                p += 7;
                *p++ = c;
                break;
            case 95:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[7] = (p + 7)[-(self->width - 1)];
                c    = p[7];
                p += 8;
                break;
            case 96:
                c = p[6];
                p += 7;
                *p++ = c;
                break;
            case 97:
                p[7] = (p + 7)[-(self->width - 1)];
                c    = p[7];
                p += 8;
                break;
            case 98:
                p[7] = *src++;
                c    = p[7];
                p += 8;
                break;
            case 99:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                c    = p[6];
                p += 7;
                *p++ = c;
                break;
            case 100:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[7] = (p + 7)[-(self->width - 1)];
                c    = p[7];
                p += 8;
                break;
            case 101:
                p[0] = c;
                c    = p[7];
                p += 8;
                *p++ = c;
                break;
            case 102:
                p[0] = c;
                p[1] = c;
                c    = p[7];
                p += 8;
                *p++ = c;
                break;
            case 103:
                p[0] = c;
                p[1] = c;
                p[8] = (p + 8)[-(self->width - 1)];
                c    = p[8];
                p += 9;
                break;
            case 104:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p[6] = c;
                p[7] = c;
                p += 9;
                c = p[-1];
                break;
            case 105:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p[6] = c;
                p[7] = c;
                p[8] = (p + 8)[-(self->width - 1)];
                c    = p[8];
                p += 9;
                break;
            case 106:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[7];
                p += 8;
                *p++ = c;
                break;
            case 107:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[8] = (p + 8)[-(self->width - 1)];
                c    = p[8];
                p += 9;
                break;
            case 108:
                c = p[7];
                p += 8;
                *p++ = c;
                break;
            case 109:
                p[8] = (p + 8)[-(self->width - 1)];
                c    = p[8];
                p += 9;
                break;
            case 110:
                p[8] = *src++;
                c    = p[8];
                p += 9;
                break;
            case 111:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p += 9;
                c = p[-1];
                break;
            case 112:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                c    = p[7];
                p += 8;
                *p++ = c;
                break;
            case 113:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[8] = (p + 8)[-(self->width - 1)];
                c    = p[8];
                p += 9;
                break;
            case 114:
                p[0] = c;
                c    = p[8];
                p += 9;
                *p++ = c;
                break;
            case 115:
                p[0] = c;
                p[1] = c;
                c    = p[8];
                p += 9;
                *p++ = c;
                break;
            case 116:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p[6] = c;
                p[7] = c;
                p[8] = c;
                p += 10;
                c = p[-1];
                break;
            case 117:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p[6] = c;
                p[7] = c;
                p[8] = c;
                p[9] = (p + 9)[-(self->width - 1)];
                c    = p[9];
                p += 10;
                break;
            case 118:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[8];
                p += 9;
                *p++ = c;
                break;
            case 119:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[9] = (p + 9)[-(self->width - 1)];
                c    = p[9];
                p += 10;
                break;
            case 120:
                c = p[8];
                p += 9;
                *p++ = c;
                break;
            case 121:
                p[9] = (p + 9)[-(self->width - 1)];
                c    = p[9];
                p += 10;
                break;
            case 122:
                p[9] = *src++;
                c    = p[9];
                p += 10;
                break;
            case 123:
                p[0] = c;
                c    = p[9];
                p += 10;
                *p++ = c;
                break;
            case 124:
                p[0] = c;
                p[1] = c;
                c    = p[9];
                p += 10;
                *p++ = c;
                break;
            case 125:
                p[0]  = c;
                p[1]  = c;
                p[10] = (p + 10)[-(self->width - 1)];
                c     = p[10];
                p += 11;
                break;
            case 126:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[9];
                p += 10;
                *p++ = c;
                break;
            case 127:
                p[0]  = c;
                p[1]  = c;
                p[2]  = c;
                p[10] = (p + 10)[-(self->width - 1)];
                c     = p[10];
                p += 11;
                break;
            case 128:
                c = p[9];
                p += 10;
                *p++ = c;
                break;
            case 129:
                p[10] = (p + 10)[-(self->width - 1)];
                c     = p[10];
                p += 11;
                break;
            case 130:
                p[10] = *src++;
                c     = p[10];
                p += 11;
                break;
            case 131:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p[4] = c;
                p[5] = c;
                p[6] = c;
                p[7] = c;
                p[8] = c;
                p[9] = c;
                p += 11;
                c = p[-1];
                break;
            case 132:
                p[0]  = c;
                p[1]  = c;
                p[2]  = c;
                p[3]  = c;
                p[4]  = c;
                p[5]  = c;
                p[6]  = c;
                p[7]  = c;
                p[8]  = c;
                p[9]  = c;
                p[10] = (p + 10)[-(self->width - 1)];
                c     = p[10];
                p += 11;
                break;
            case 133:
                p[0] = c;
                c    = p[10];
                p += 11;
                *p++ = c;
                break;
            case 134:
                p[0] = c;
                p[1] = c;
                c    = p[10];
                p += 11;
                *p++ = c;
                break;
            case 135:
                p[0]  = c;
                p[1]  = c;
                p[11] = (p + 11)[-(self->width - 1)];
                c     = p[11];
                p += 12;
                break;
            case 136:
                c = p[10];
                p += 11;
                *p++ = c;
                break;
            case 137:
                p[11] = (p + 11)[-(self->width - 1)];
                c     = p[11];
                p += 12;
                break;
            case 138:
                p[11] = *src++;
                c     = p[11];
                p += 12;
                break;
            case 139:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[10];
                p += 11;
                *p++ = c;
                break;
            case 140:
                p[0]  = c;
                p[1]  = c;
                p[2]  = c;
                p[11] = (p + 11)[-(self->width - 1)];
                c     = p[11];
                p += 12;
                break;
            case 141:
                p[0]  = c;
                p[1]  = c;
                p[2]  = c;
                p[3]  = c;
                p[4]  = c;
                p[5]  = c;
                p[6]  = c;
                p[7]  = c;
                p[8]  = c;
                p[9]  = c;
                p[10] = c;
                p += 12;
                c = p[-1];
                break;
            case 142:
                p[0]  = c;
                p[1]  = c;
                p[2]  = c;
                p[3]  = c;
                p[4]  = c;
                p[5]  = c;
                p[6]  = c;
                p[7]  = c;
                p[8]  = c;
                p[9]  = c;
                p[10] = c;
                p[11] = c;
                p += 12;
                break;
            case 143:
                p[0]  = c;
                p[1]  = c;
                p[2]  = c;
                p[3]  = c;
                p[4]  = c;
                p[5]  = c;
                p[6]  = c;
                p[7]  = c;
                p[8]  = c;
                p[9]  = c;
                p[10] = c;
                p[11] = (p + 11)[-(self->width - 1)];
                c     = p[11];
                p += 12;
                break;
            case 144:
                p[0] = c;
                c    = p[11];
                p += 12;
                *p++ = c;
                break;
            case 145:
                p[0] = c;
                p[1] = c;
                c    = p[11];
                p += 12;
                *p++ = c;
                break;
            case 146:
                p[0]  = c;
                p[1]  = c;
                p[12] = (p + 12)[-(self->width - 1)];
                c     = p[12];
                p += 13;
                break;
            case 147:
                c = p[11];
                p += 12;
                *p++ = c;
                break;
            case 148:
                p[12] = (p + 12)[-(self->width - 1)];
                c     = p[12];
                p += 13;
                break;
            case 149:
                p[12] = *src++;
                c     = p[12];
                p += 13;
                break;
            case 150:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[11];
                p += 12;
                *p++ = c;
                break;
            case 151:
                p[0]  = c;
                p[1]  = c;
                p[2]  = c;
                p[12] = (p + 12)[-(self->width - 1)];
                c     = p[12];
                p += 13;
                break;
            case 152:
                p[0] = c;
                c    = p[12];
                p += 13;
                *p++ = c;
                break;
            case 153:
                p[0]  = c;
                p[13] = (p + 13)[-(self->width - 1)];
                c     = p[13];
                p += 14;
                break;
            case 154:
                p[0] = c;
                p[1] = c;
                c    = p[12];
                p += 13;
                *p++ = c;
                break;
            case 155:
                p[0]  = c;
                p[1]  = c;
                p[13] = (p + 13)[-(self->width - 1)];
                c     = p[13];
                p += 14;
                break;
            case 156:
                c = p[12];
                p += 13;
                *p++ = c;
                break;
            case 157:
                p[13] = (p + 13)[-(self->width - 1)];
                c     = p[13];
                p += 14;
                break;
            case 158:
                p[13] = *src++;
                c     = p[13];
                p += 14;
                break;
            case 159:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p += 14;
                c = p[-1];
                break;
            case 160:
                p[0] = c;
                p[1] = c;
                p[2] = c;
                c    = p[12];
                p += 13;
                *p++ = c;
                break;
            case 161:
                p[0]  = c;
                p[1]  = c;
                p[2]  = c;
                p[13] = (p + 13)[-(self->width - 1)];
                c     = p[13];
                p += 14;
                break;
            case 162:
                p[0] = c;
                c    = p[13];
                p += 14;
                *p++ = c;
                break;
            case 163:
                p[0] = c;
                p[1] = c;
                c    = p[13];
                p += 14;
                *p++ = c;
                break;
            case 164:
                p[0]  = c;
                p[1]  = c;
                p[14] = (p + 14)[-(self->width - 1)];
                c     = p[14];
                p += 15;
                break;
            case 165:
                c = p[13];
                p += 14;
                *p++ = c;
                break;
            case 166:
                p[14] = (p + 14)[-(self->width - 1)];
                c     = p[14];
                p += 15;
                break;
            case 167:
                p[0] = c;
                c    = p[14];
                p += 15;
                *p++ = c;
                break;
            case 168:
                p[0] = c;
                p[1] = c;
                c    = p[14];
                p += 15;
                *p++ = c;
                break;
            case 169:
                c = p[14];
                p += 15;
                *p++ = c;
                break;
            case 170:
                p[15] = (p + 15)[-(self->width - 1)];
                c     = p[15];
                p += 16;
                break;
            case 171:
                p[15] = *src++;
                c     = p[15];
                p += 16;
                break;
            case 172:
                p[0] = c;
                c    = p[15];
                p += 16;
                *p++ = c;
                break;
            case 173:
                p[0] = c;
                p[1] = c;
                c    = p[15];
                p += 16;
                *p++ = c;
                break;
            case 174:
                p[0]  = c;
                p[1]  = c;
                p[16] = (p + 16)[-(self->width - 1)];
                c     = p[16];
                p += 17;
                break;
            case 175:
                c = p[15];
                p += 16;
                *p++ = c;
                break;
            case 176:
                p[16] = (p + 16)[-(self->width - 1)];
                c     = p[16];
                p += 17;
                break;
            case 177:
                p[16] = *src++;
                c     = p[16];
                p += 17;
                break;
            case 178:
                p[0] = c;
                c    = p[16];
                p += 17;
                *p++ = c;
                break;
            case 179:
                p[0] = c;
                p[1] = c;
                c    = p[16];
                p += 17;
                *p++ = c;
                break;
            case 180:
                c = p[16];
                p += 17;
                *p++ = c;
                break;
            case 181:
                p[17] = (p + 17)[-(self->width - 1)];
                c     = p[17];
                p += 18;
                break;
            case 182:
                p[17] = *src++;
                c     = p[17];
                p += 18;
                break;
            case 183:
                p[0] = c;
                c    = p[17];
                p += 18;
                *p++ = c;
                break;
            case 184:
                p[0] = c;
                p[1] = c;
                c    = p[17];
                p += 18;
                *p++ = c;
                break;
            case 185:
                c = p[17];
                p += 18;
                *p++ = c;
                break;
            case 186:
                p[18] = (p + 18)[-(self->width - 1)];
                c     = p[18];
                p += 19;
                break;
            case 187:
                p[0] = c;
                c    = p[18];
                p += 19;
                *p++ = c;
                break;
            case 188:
                c = p[18];
                p += 19;
                *p++ = c;
                break;
            case 189:
                p[19] = (p + 19)[-(self->width - 1)];
                c     = p[19];
                p += 20;
                break;
            case 190:
                p[0] = c;
                p[1] = c;
                c    = p[18];
                p += 19;
                *p++ = c;
                break;
            case 191:
                p[0] = c;
                c    = p[19];
                p += 20;
                *p++ = c;
                break;
            case 192:
                p[0]  = c;
                p[20] = (p + 20)[-(self->width - 1)];
                c     = p[20];
                p += 21;
                break;
            case 193:
                c = p[19];
                p += 20;
                *p++ = c;
                break;
            case 194:
                p[20] = (p + 20)[-(self->width - 1)];
                c     = p[20];
                p += 21;
                break;
            case 195:
                p[20] = *src++;
                c     = p[20];
                p += 21;
                break;
            case 196:
                p[0] = c;
                p[1] = c;
                p += 21;
                c = p[-1];
                break;
            case 197:
                p[0] = c;
                p[1] = c;
                c    = p[19];
                p += 20;
                *p++ = c;
                break;
            case 198:
                p[0] = c;
                c    = p[20];
                p += 21;
                *p++ = c;
                break;
            case 199:
                c = p[20];
                p += 21;
                *p++ = c;
                break;
            case 200:
                p[21] = (p + 21)[-(self->width - 1)];
                c     = p[21];
                p += 22;
                break;
            case 201:
                p[0] = c;
                p[1] = c;
                for (;;) {
                }
            case 202:
                p[0] = c;
                p[1] = c;
                p += 22;
                c = p[-1];
                break;
            case 203:
                p[0] = c;
                p[1] = c;
                c    = p[20];
                p += 21;
                *p++ = c;
                break;
            case 204:
                p[0]  = c;
                p[1]  = c;
                p[21] = (p + 21)[-(self->width - 1)];
                c     = p[21];
                p += 22;
                break;
            case 205:
                p[0]  = c;
                p[1]  = c;
                p[21] = *src++;
                c     = p[21];
                p += 22;
                break;
            case 206:
                p[0] = c;
                c    = p[21];
                p += 22;
                *p++ = c;
                break;
            case 207:
                p += 23;
                c = p[-1];
                break;
            case 208:
                c = p[21];
                p += 22;
                *p++ = c;
                break;
            case 209:
                p[22] = (p + 22)[-(self->width - 1)];
                c     = p[22];
                p += 23;
                break;
            case 210:
                c = p[22];
                p += 23;
                *p++ = c;
                break;
            case 211:
                p[0] = c;
                c    = p[22];
                p += 23;
                *p++ = c;
                break;
            case 212:
                c = p[23];
                p += 24;
                *p++ = c;
                break;
            case 213:
                p[0] = c;
                c    = p[23];
                p += 24;
                *p++ = c;
                break;
            case 214:
                c = p[24];
                p += 25;
                *p++ = c;
                break;
            case 215:
                p[25] = (p + 25)[-(self->width - 1)];
                c     = p[25];
                p += 26;
                break;
            case 216:
                p[0] = c;
                c    = p[24];
                p += 25;
                *p++ = c;
                break;
            case 217:
                c = p[25];
                p += 26;
                *p++ = c;
                break;
            case 218:
                p[26] = (p + 26)[-(self->width - 1)];
                c     = p[26];
                p += 27;
                break;
            case 219:
                p[0] = c;
                p += 27;
                c = p[-1];
                break;
            case 220:
                p[0] = c;
                c    = p[25];
                p += 26;
                *p++ = c;
                break;
            case 221:
                p[0]  = c;
                p[26] = (p + 26)[-(self->width - 1)];
                c     = p[26];
                p += 27;
                break;
            case 222:
                c = p[26];
                p += 27;
                *p++ = c;
                break;
            case 223:
                p[27] = (p + 27)[-(self->width - 1)];
                c     = p[27];
                p += 28;
                break;
            case 224:
                c = p[27];
                p += 28;
                *p++ = c;
                break;
            case 225:
                c = p[28];
                p += 29;
                *p++ = c;
                break;
            case 226:
                c = p[29];
                p += 30;
                *p++ = c;
                break;
            case 227:
                c = p[30];
                p += 31;
                *p++ = c;
                break;
            case 228:
                c = p[31];
                p += 32;
                *p++ = c;
                break;
            case 229:
                c = p[32];
                p += 33;
                *p++ = c;
                break;
            case 230:
                c = p[33];
                p += 34;
                *p++ = c;
                break;
            case 231:
                c = p[34];
                p += 35;
                *p++ = c;
                break;
            case 232:
                c = p[35];
                p += 36;
                *p++ = c;
                break;
            case 233:
                c = p[36];
                p += 37;
                *p++ = c;
                break;
            case 234:
                c = p[37];
                p += 38;
                *p++ = c;
                break;
            case 235:
                c = p[38];
                p += 39;
                *p++ = c;
                break;
            case 236:
                c = p[39];
                p += 40;
                *p++ = c;
                break;
            case 237:
                c = p[40];
                p += 41;
                *p++ = c;
                break;
            case 238:
                c = p[41];
                p += 42;
                *p++ = c;
                break;
            case 239:
                c = p[42];
                p += 43;
                *p++ = c;
                break;
            case 240:
                c = p[43];
                p += 44;
                *p++ = c;
                break;
            case 241:
                p[44] = (p + 44)[-(self->width - 1)];
                c     = p[44];
                p += 45;
                break;
            case 242:
                c = p[44];
                p += 45;
                *p++ = c;
                break;
            case 243:
                c = p[45];
                p += 46;
                *p++ = c;
                break;
            case 244:
                p[46] = (p + 46)[-(self->width - 1)];
                c     = p[46];
                p += 47;
                break;
            case 245:
                c = p[46];
                p += 47;
                *p++ = c;
                break;
            case 246:
                p[47] = (p + 47)[-(self->width - 1)];
                c     = p[47];
                p += 48;
                break;
            case 247:
                c = p[47];
                p += 48;
                *p++ = c;
                break;
            case 248:
                c = p[48];
                p += 49;
                *p++ = c;
                break;
            case 249:
                c = p[49];
                p += 50;
                *p++ = c;
                break;
            case 250:
                p[50] = (p + 50)[-(self->width - 1)];
                c     = p[50];
                p += 51;
                break;
            case 251:
                p += 52;
                c = p[-1];
                break;
            case 252:
                c = p[50];
                p += 51;
                *p++ = c;
                break;
            case 253:
                p[51] = (p + 51)[-(self->width - 1)];
                c     = p[51];
                p += 52;
                break;
            case 254:
                p += 91;
                c = p[-1];
                break;
            case 255:
                c = p[89];
                p += 90;
                *p++ = c;
                break;
        }
    }
done:
    return;
}
