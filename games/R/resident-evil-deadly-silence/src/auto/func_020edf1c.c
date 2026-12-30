/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Video {
    u8 f0[0x204];
    u8 pixels[0xC004];
    s32 width;
    s32 height;
    s32 size;
    u8 *ops;
    u8 *chunkStart;
    s32 f21c;
    s32 f220;
    u8 *ptr;
} Video;

/* Frame decoder, backwards twin of func_020f0170: it starts at the last pixel and each command byte writes a run.
 * For each pixel: skip it (keep the previous frame), repeat the last one written, copy the one a row further, or
 * read a new one from the chunk. */
void func_020edf1c(Video *self) {
    u32 lo;
    u32 hi;
    u8 *dst;
    u8 *ops;
    u8 *lit;
    u8 pixel;

    lo        = *self->ptr++;
    hi        = *self->ptr++;
    self->ops = self->ptr;
    self->ptr += (u16) (lo | hi << 8);
    pixel = 0;
    dst   = &self->pixels[self->size - 1];
    ops   = self->ops;
    lit   = self->chunkStart;
    for (;;) {
        switch (*ops++) {
            case 0:
                for (;;) {
                }
            case 1:
                dst -= 1;
                pixel = dst[1];
                break;
            case 2:
                dst[0] = pixel;
                dst -= 1;
                break;
            case 3:
                pixel = dst[0] = dst[self->width - 1];
                dst -= 1;
                break;
            case 4:
                pixel = dst[0] = *lit++;
                dst -= 1;
                break;
            case 5:
                goto done;
            case 6:
                pixel = dst[-1] = *lit++;
                dst -= 2;
                break;
            case 7:
                pixel = dst[0] = dst[self->width - 1];
                dst -= 2;
                pixel = dst[1];
                break;
            case 8:
                dst[0] = pixel;
                dst -= 2;
                pixel = dst[1];
                break;
            case 9:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst -= 2;
                break;
            case 10:
                dst[0] = pixel;
                pixel = dst[-1] = *lit++;
                dst -= 2;
                break;
            case 11:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-2] = dst[self->width - 3];
                dst -= 3;
                break;
            case 12:
                dst[0] = pixel;
                pixel  = dst[-1];
                dst -= 2;
                *dst-- = pixel;
                break;
            case 13:
                dst[0] = pixel;
                pixel = dst[-2] = dst[self->width - 3];
                dst -= 3;
                break;
            case 14:
                pixel = dst[-2] = *lit++;
                dst -= 3;
                break;
            case 15:
                pixel   = dst[0];
                dst[-1] = pixel;
                dst -= 3;
                pixel = dst[1];
                break;
            case 16:
                pixel   = dst[0];
                dst[-1] = pixel;
                pixel = dst[-2] = dst[self->width - 3];
                dst -= 3;
                break;
            case 17:
                pixel = dst[-1] = dst[self->width - 2];
                dst -= 3;
                pixel = dst[1];
                break;
            case 18:
                pixel = dst[-1] = dst[self->width - 2];
                pixel = dst[-2] = dst[self->width - 3];
                dst -= 3;
                break;
            case 19:
                pixel = dst[0] = dst[self->width - 1];
                pixel          = dst[0];
                dst[-1]        = pixel;
                dst -= 3;
                pixel = dst[1];
                break;
            case 20:
                pixel = dst[0] = dst[self->width - 1];
                pixel          = dst[0];
                dst[-1]        = pixel;
                pixel = dst[-2] = dst[self->width - 3];
                dst -= 3;
                break;
            case 21:
                dst[0] = pixel;
                pixel = dst[-1] = dst[self->width - 2];
                dst -= 3;
                pixel = dst[1];
                break;
            case 22:
                dst[0] = pixel;
                pixel = dst[-1] = dst[self->width - 2];
                pixel           = dst[-1];
                dst -= 2;
                *dst-- = pixel;
                break;
            case 23:
                dst[0] = pixel;
                pixel = dst[-1] = dst[self->width - 2];
                pixel = dst[-2] = dst[self->width - 3];
                dst -= 3;
                break;
            case 24:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-3] = dst[self->width - 4];
                dst -= 4;
                break;
            case 25:
                dst[0] = pixel;
                pixel  = dst[-2];
                dst -= 3;
                *dst-- = pixel;
                break;
            case 26:
                dst[0] = pixel;
                pixel = dst[-3] = dst[self->width - 4];
                dst -= 4;
                break;
            case 27:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-2];
                dst -= 3;
                *dst-- = pixel;
                break;
            case 28:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-3] = dst[self->width - 4];
                dst -= 4;
                break;
            case 29:
                pixel = dst[-3] = dst[self->width - 4];
                dst -= 4;
                break;
            case 30:
                pixel = dst[-3] = *lit++;
                dst -= 4;
                break;
            case 31:
                pixel   = dst[-1];
                dst[-2] = pixel;
                dst -= 4;
                pixel = dst[1];
                break;
            case 32:
                pixel   = dst[-1];
                dst[-2] = pixel;
                pixel = dst[-3] = dst[self->width - 4];
                dst -= 4;
                break;
            case 33:
                pixel   = dst[0];
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst -= 4;
                pixel = dst[1];
                break;
            case 34:
                pixel   = dst[0];
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst -= 4;
                break;
            case 35:
                pixel   = dst[0];
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-3] = dst[self->width - 4];
                dst -= 4;
                break;
            case 36:
                pixel = dst[-2] = dst[self->width - 3];
                dst -= 4;
                pixel = dst[1];
                break;
            case 37:
                pixel = dst[-2] = dst[self->width - 3];
                pixel           = dst[-2];
                dst -= 3;
                *dst-- = pixel;
                break;
            case 38:
                pixel = dst[-1] = dst[self->width - 2];
                pixel           = dst[-1];
                dst[-2]         = pixel;
                dst -= 4;
                pixel = dst[1];
                break;
            case 39:
                pixel = dst[-1] = dst[self->width - 2];
                pixel           = dst[-1];
                dst[-2]         = pixel;
                dst[-3]         = pixel;
                dst -= 4;
                break;
            case 40:
                pixel = dst[-1] = dst[self->width - 2];
                pixel           = dst[-1];
                dst[-2]         = pixel;
                pixel = dst[-3] = dst[self->width - 4];
                dst -= 4;
                break;
            case 41:
                pixel = dst[0] = dst[self->width - 1];
                pixel          = dst[0];
                dst[-1]        = pixel;
                dst[-2]        = pixel;
                dst -= 4;
                pixel = dst[1];
                break;
            case 42:
                pixel = dst[0] = dst[self->width - 1];
                pixel          = dst[0];
                dst[-1]        = pixel;
                dst[-2]        = pixel;
                dst[-3]        = pixel;
                dst -= 4;
                break;
            case 43:
                pixel = dst[0] = dst[self->width - 1];
                pixel          = dst[0];
                dst[-1]        = pixel;
                dst[-2]        = pixel;
                pixel = dst[-3] = dst[self->width - 4];
                dst -= 4;
                break;
            case 44:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel = dst[-4] = dst[self->width - 5];
                dst -= 5;
                break;
            case 45:
                dst[0] = pixel;
                pixel  = dst[-3];
                dst -= 4;
                *dst-- = pixel;
                break;
            case 46:
                dst[0] = pixel;
                pixel = dst[-4] = dst[self->width - 5];
                dst -= 5;
                break;
            case 47:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-3];
                dst -= 4;
                *dst-- = pixel;
                break;
            case 48:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-4] = dst[self->width - 5];
                dst -= 5;
                break;
            case 49:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-3];
                dst -= 4;
                *dst-- = pixel;
                break;
            case 50:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-4] = dst[self->width - 5];
                dst -= 5;
                break;
            case 51:
                pixel = dst[-4] = dst[self->width - 5];
                dst -= 5;
                break;
            case 52:
                pixel = dst[-4] = *lit++;
                dst -= 5;
                break;
            case 53:
                pixel   = dst[-2];
                dst[-3] = pixel;
                dst -= 5;
                pixel = dst[1];
                break;
            case 54:
                pixel   = dst[-2];
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst -= 5;
                break;
            case 55:
                pixel   = dst[-2];
                dst[-3] = pixel;
                pixel = dst[-4] = dst[self->width - 5];
                dst -= 5;
                break;
            case 56:
                pixel   = dst[-1];
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst -= 5;
                pixel = dst[1];
                break;
            case 57:
                pixel   = dst[-1];
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst -= 5;
                break;
            case 58:
                pixel   = dst[-1];
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel = dst[-4] = dst[self->width - 5];
                dst -= 5;
                break;
            case 59:
                dst[0] = pixel;
                pixel  = dst[-4];
                dst -= 5;
                *dst-- = pixel;
                break;
            case 60:
                dst[0] = pixel;
                pixel = dst[-5] = dst[self->width - 6];
                dst -= 6;
                break;
            case 61:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst -= 6;
                pixel = dst[1];
                break;
            case 62:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                pixel = dst[-5] = dst[self->width - 6];
                dst -= 6;
                break;
            case 63:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-4];
                dst -= 5;
                *dst-- = pixel;
                break;
            case 64:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-5] = dst[self->width - 6];
                dst -= 6;
                break;
            case 65:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-4];
                dst -= 5;
                *dst-- = pixel;
                break;
            case 66:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-5] = dst[self->width - 6];
                dst -= 6;
                break;
            case 67:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel   = dst[-4];
                dst -= 5;
                *dst-- = pixel;
                break;
            case 68:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel = dst[-5] = dst[self->width - 6];
                dst -= 6;
                break;
            case 69:
                pixel = dst[-4];
                dst -= 5;
                *dst-- = pixel;
                break;
            case 70:
                pixel = dst[-5] = dst[self->width - 6];
                dst -= 6;
                break;
            case 71:
                pixel = dst[-5] = *lit++;
                dst -= 6;
                break;
            case 72:
                pixel   = dst[-3];
                dst[-4] = pixel;
                dst -= 6;
                pixel = dst[1];
                break;
            case 73:
                pixel   = dst[-3];
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst -= 6;
                break;
            case 74:
                pixel   = dst[-3];
                dst[-4] = pixel;
                pixel = dst[-5] = dst[self->width - 6];
                dst -= 6;
                break;
            case 75:
                dst[0] = pixel;
                pixel  = dst[-5];
                dst -= 6;
                *dst-- = pixel;
                break;
            case 76:
                dst[0] = pixel;
                pixel = dst[-6] = dst[self->width - 7];
                dst -= 7;
                break;
            case 77:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-5];
                dst -= 6;
                *dst-- = pixel;
                break;
            case 78:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-6] = dst[self->width - 7];
                dst -= 7;
                break;
            case 79:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst -= 7;
                pixel = dst[1];
                break;
            case 80:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                pixel = dst[-6] = dst[self->width - 7];
                dst -= 7;
                break;
            case 81:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-5];
                dst -= 6;
                *dst-- = pixel;
                break;
            case 82:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-6] = dst[self->width - 7];
                dst -= 7;
                break;
            case 83:
                pixel = dst[-5];
                dst -= 6;
                *dst-- = pixel;
                break;
            case 84:
                pixel = dst[-6] = dst[self->width - 7];
                dst -= 7;
                break;
            case 85:
                pixel = dst[-6] = *lit++;
                dst -= 7;
                break;
            case 86:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel   = dst[-5];
                dst -= 6;
                *dst-- = pixel;
                break;
            case 87:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel = dst[-6] = dst[self->width - 7];
                dst -= 7;
                break;
            case 88:
                dst[0] = pixel;
                pixel  = dst[-6];
                dst -= 7;
                *dst-- = pixel;
                break;
            case 89:
                dst[0] = pixel;
                pixel = dst[-7] = dst[self->width - 8];
                dst -= 8;
                break;
            case 90:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-6];
                dst -= 7;
                *dst-- = pixel;
                break;
            case 91:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-7] = dst[self->width - 8];
                dst -= 8;
                break;
            case 92:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst[-6] = pixel;
                dst -= 8;
                pixel = dst[1];
                break;
            case 93:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst[-6] = pixel;
                pixel = dst[-7] = dst[self->width - 8];
                dst -= 8;
                break;
            case 94:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-6];
                dst -= 7;
                *dst-- = pixel;
                break;
            case 95:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-7] = dst[self->width - 8];
                dst -= 8;
                break;
            case 96:
                pixel = dst[-6];
                dst -= 7;
                *dst-- = pixel;
                break;
            case 97:
                pixel = dst[-7] = dst[self->width - 8];
                dst -= 8;
                break;
            case 98:
                pixel = dst[-7] = *lit++;
                dst -= 8;
                break;
            case 99:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel   = dst[-6];
                dst -= 7;
                *dst-- = pixel;
                break;
            case 100:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel = dst[-7] = dst[self->width - 8];
                dst -= 8;
                break;
            case 101:
                dst[0] = pixel;
                pixel  = dst[-7];
                dst -= 8;
                *dst-- = pixel;
                break;
            case 102:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-7];
                dst -= 8;
                *dst-- = pixel;
                break;
            case 103:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-8] = dst[self->width - 9];
                dst -= 9;
                break;
            case 104:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst[-6] = pixel;
                dst[-7] = pixel;
                dst -= 9;
                pixel = dst[1];
                break;
            case 105:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst[-6] = pixel;
                dst[-7] = pixel;
                pixel = dst[-8] = dst[self->width - 9];
                dst -= 9;
                break;
            case 106:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-7];
                dst -= 8;
                *dst-- = pixel;
                break;
            case 107:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-8] = dst[self->width - 9];
                dst -= 9;
                break;
            case 108:
                pixel = dst[-7];
                dst -= 8;
                *dst-- = pixel;
                break;
            case 109:
                pixel = dst[-8] = dst[self->width - 9];
                dst -= 9;
                break;
            case 110:
                pixel = dst[-8] = *lit++;
                dst -= 9;
                break;
            case 111:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst -= 9;
                pixel = dst[1];
                break;
            case 112:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel   = dst[-7];
                dst -= 8;
                *dst-- = pixel;
                break;
            case 113:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                pixel = dst[-8] = dst[self->width - 9];
                dst -= 9;
                break;
            case 114:
                dst[0] = pixel;
                pixel  = dst[-8];
                dst -= 9;
                *dst-- = pixel;
                break;
            case 115:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-8];
                dst -= 9;
                *dst-- = pixel;
                break;
            case 116:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst[-6] = pixel;
                dst[-7] = pixel;
                dst[-8] = pixel;
                dst -= 10;
                pixel = dst[1];
                break;
            case 117:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst[-6] = pixel;
                dst[-7] = pixel;
                dst[-8] = pixel;
                pixel = dst[-9] = dst[self->width - 10];
                dst -= 10;
                break;
            case 118:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-8];
                dst -= 9;
                *dst-- = pixel;
                break;
            case 119:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-9] = dst[self->width - 10];
                dst -= 10;
                break;
            case 120:
                pixel = dst[-8];
                dst -= 9;
                *dst-- = pixel;
                break;
            case 121:
                pixel = dst[-9] = dst[self->width - 10];
                dst -= 10;
                break;
            case 122:
                pixel = dst[-9] = *lit++;
                dst -= 10;
                break;
            case 123:
                dst[0] = pixel;
                pixel  = dst[-9];
                dst -= 10;
                *dst-- = pixel;
                break;
            case 124:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-9];
                dst -= 10;
                *dst-- = pixel;
                break;
            case 125:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-10] = dst[self->width - 11];
                dst -= 11;
                break;
            case 126:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-9];
                dst -= 10;
                *dst-- = pixel;
                break;
            case 127:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-10] = dst[self->width - 11];
                dst -= 11;
                break;
            case 128:
                pixel = dst[-9];
                dst -= 10;
                *dst-- = pixel;
                break;
            case 129:
                pixel = dst[-10] = dst[self->width - 11];
                dst -= 11;
                break;
            case 130:
                pixel = dst[-10] = *lit++;
                dst -= 11;
                break;
            case 131:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst[-6] = pixel;
                dst[-7] = pixel;
                dst[-8] = pixel;
                dst[-9] = pixel;
                dst -= 11;
                pixel = dst[1];
                break;
            case 132:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst[-3] = pixel;
                dst[-4] = pixel;
                dst[-5] = pixel;
                dst[-6] = pixel;
                dst[-7] = pixel;
                dst[-8] = pixel;
                dst[-9] = pixel;
                pixel = dst[-10] = dst[self->width - 11];
                dst -= 11;
                break;
            case 133:
                dst[0] = pixel;
                pixel  = dst[-10];
                dst -= 11;
                *dst-- = pixel;
                break;
            case 134:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-10];
                dst -= 11;
                *dst-- = pixel;
                break;
            case 135:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-11] = dst[self->width - 12];
                dst -= 12;
                break;
            case 136:
                pixel = dst[-10];
                dst -= 11;
                *dst-- = pixel;
                break;
            case 137:
                pixel = dst[-11] = dst[self->width - 12];
                dst -= 12;
                break;
            case 138:
                pixel = dst[-11] = *lit++;
                dst -= 12;
                break;
            case 139:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-10];
                dst -= 11;
                *dst-- = pixel;
                break;
            case 140:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-11] = dst[self->width - 12];
                dst -= 12;
                break;
            case 141:
                dst[0]   = pixel;
                dst[-1]  = pixel;
                dst[-2]  = pixel;
                dst[-3]  = pixel;
                dst[-4]  = pixel;
                dst[-5]  = pixel;
                dst[-6]  = pixel;
                dst[-7]  = pixel;
                dst[-8]  = pixel;
                dst[-9]  = pixel;
                dst[-10] = pixel;
                dst -= 12;
                pixel = dst[1];
                break;
            case 142:
                dst[0]   = pixel;
                dst[-1]  = pixel;
                dst[-2]  = pixel;
                dst[-3]  = pixel;
                dst[-4]  = pixel;
                dst[-5]  = pixel;
                dst[-6]  = pixel;
                dst[-7]  = pixel;
                dst[-8]  = pixel;
                dst[-9]  = pixel;
                dst[-10] = pixel;
                dst[-11] = pixel;
                dst -= 12;
                break;
            case 143:
                dst[0]   = pixel;
                dst[-1]  = pixel;
                dst[-2]  = pixel;
                dst[-3]  = pixel;
                dst[-4]  = pixel;
                dst[-5]  = pixel;
                dst[-6]  = pixel;
                dst[-7]  = pixel;
                dst[-8]  = pixel;
                dst[-9]  = pixel;
                dst[-10] = pixel;
                pixel = dst[-11] = dst[self->width - 12];
                dst -= 12;
                break;
            case 144:
                dst[0] = pixel;
                pixel  = dst[-11];
                dst -= 12;
                *dst-- = pixel;
                break;
            case 145:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-11];
                dst -= 12;
                *dst-- = pixel;
                break;
            case 146:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-12] = dst[self->width - 13];
                dst -= 13;
                break;
            case 147:
                pixel = dst[-11];
                dst -= 12;
                *dst-- = pixel;
                break;
            case 148:
                pixel = dst[-12] = dst[self->width - 13];
                dst -= 13;
                break;
            case 149:
                pixel = dst[-12] = *lit++;
                dst -= 13;
                break;
            case 150:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-11];
                dst -= 12;
                *dst-- = pixel;
                break;
            case 151:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-12] = dst[self->width - 13];
                dst -= 13;
                break;
            case 152:
                dst[0] = pixel;
                pixel  = dst[-12];
                dst -= 13;
                *dst-- = pixel;
                break;
            case 153:
                dst[0] = pixel;
                pixel = dst[-13] = dst[self->width - 14];
                dst -= 14;
                break;
            case 154:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-12];
                dst -= 13;
                *dst-- = pixel;
                break;
            case 155:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-13] = dst[self->width - 14];
                dst -= 14;
                break;
            case 156:
                pixel = dst[-12];
                dst -= 13;
                *dst-- = pixel;
                break;
            case 157:
                pixel = dst[-13] = dst[self->width - 14];
                dst -= 14;
                break;
            case 158:
                pixel = dst[-13] = *lit++;
                dst -= 14;
                break;
            case 159:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                dst -= 14;
                pixel = dst[1];
                break;
            case 160:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel   = dst[-12];
                dst -= 13;
                *dst-- = pixel;
                break;
            case 161:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst[-2] = pixel;
                pixel = dst[-13] = dst[self->width - 14];
                dst -= 14;
                break;
            case 162:
                dst[0] = pixel;
                pixel  = dst[-13];
                dst -= 14;
                *dst-- = pixel;
                break;
            case 163:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-13];
                dst -= 14;
                *dst-- = pixel;
                break;
            case 164:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-14] = dst[self->width - 15];
                dst -= 15;
                break;
            case 165:
                pixel = dst[-13];
                dst -= 14;
                *dst-- = pixel;
                break;
            case 166:
                pixel = dst[-14] = dst[self->width - 15];
                dst -= 15;
                break;
            case 167:
                dst[0] = pixel;
                pixel  = dst[-14];
                dst -= 15;
                *dst-- = pixel;
                break;
            case 168:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-14];
                dst -= 15;
                *dst-- = pixel;
                break;
            case 169:
                pixel = dst[-14];
                dst -= 15;
                *dst-- = pixel;
                break;
            case 170:
                pixel = dst[-15] = dst[self->width - 16];
                dst -= 16;
                break;
            case 171:
                pixel = dst[-15] = *lit++;
                dst -= 16;
                break;
            case 172:
                dst[0] = pixel;
                pixel  = dst[-15];
                dst -= 16;
                *dst-- = pixel;
                break;
            case 173:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-15];
                dst -= 16;
                *dst-- = pixel;
                break;
            case 174:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-16] = dst[self->width - 17];
                dst -= 17;
                break;
            case 175:
                pixel = dst[-15];
                dst -= 16;
                *dst-- = pixel;
                break;
            case 176:
                pixel = dst[-16] = dst[self->width - 17];
                dst -= 17;
                break;
            case 177:
                pixel = dst[-16] = *lit++;
                dst -= 17;
                break;
            case 178:
                dst[0] = pixel;
                pixel  = dst[-16];
                dst -= 17;
                *dst-- = pixel;
                break;
            case 179:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-16];
                dst -= 17;
                *dst-- = pixel;
                break;
            case 180:
                pixel = dst[-16];
                dst -= 17;
                *dst-- = pixel;
                break;
            case 181:
                pixel = dst[-17] = dst[self->width - 18];
                dst -= 18;
                break;
            case 182:
                pixel = dst[-17] = *lit++;
                dst -= 18;
                break;
            case 183:
                dst[0] = pixel;
                pixel  = dst[-17];
                dst -= 18;
                *dst-- = pixel;
                break;
            case 184:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-17];
                dst -= 18;
                *dst-- = pixel;
                break;
            case 185:
                pixel = dst[-17];
                dst -= 18;
                *dst-- = pixel;
                break;
            case 186:
                pixel = dst[-18] = dst[self->width - 19];
                dst -= 19;
                break;
            case 187:
                dst[0] = pixel;
                pixel  = dst[-18];
                dst -= 19;
                *dst-- = pixel;
                break;
            case 188:
                pixel = dst[-18];
                dst -= 19;
                *dst-- = pixel;
                break;
            case 189:
                pixel = dst[-19] = dst[self->width - 20];
                dst -= 20;
                break;
            case 190:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-18];
                dst -= 19;
                *dst-- = pixel;
                break;
            case 191:
                dst[0] = pixel;
                pixel  = dst[-19];
                dst -= 20;
                *dst-- = pixel;
                break;
            case 192:
                dst[0] = pixel;
                pixel = dst[-20] = dst[self->width - 21];
                dst -= 21;
                break;
            case 193:
                pixel = dst[-19];
                dst -= 20;
                *dst-- = pixel;
                break;
            case 194:
                pixel = dst[-20] = dst[self->width - 21];
                dst -= 21;
                break;
            case 195:
                pixel = dst[-20] = *lit++;
                dst -= 21;
                break;
            case 196:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst -= 21;
                pixel = dst[1];
                break;
            case 197:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-19];
                dst -= 20;
                *dst-- = pixel;
                break;
            case 198:
                dst[0] = pixel;
                pixel  = dst[-20];
                dst -= 21;
                *dst-- = pixel;
                break;
            case 199:
                pixel = dst[-20];
                dst -= 21;
                *dst-- = pixel;
                break;
            case 200:
                pixel = dst[-21] = dst[self->width - 22];
                dst -= 22;
                break;
            case 201:
                dst[0]  = pixel;
                dst[-1] = pixel;
                for (;;) {
                }
            case 202:
                dst[0]  = pixel;
                dst[-1] = pixel;
                dst -= 22;
                pixel = dst[1];
                break;
            case 203:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel   = dst[-20];
                dst -= 21;
                *dst-- = pixel;
                break;
            case 204:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-21] = dst[self->width - 22];
                dst -= 22;
                break;
            case 205:
                dst[0]  = pixel;
                dst[-1] = pixel;
                pixel = dst[-21] = *lit++;
                dst -= 22;
                break;
            case 206:
                dst[0] = pixel;
                pixel  = dst[-21];
                dst -= 22;
                *dst-- = pixel;
                break;
            case 207:
                dst -= 23;
                pixel = dst[1];
                break;
            case 208:
                pixel = dst[-21];
                dst -= 22;
                *dst-- = pixel;
                break;
            case 209:
                pixel = dst[-22] = dst[self->width - 23];
                dst -= 23;
                break;
            case 210:
                pixel = dst[-22];
                dst -= 23;
                *dst-- = pixel;
                break;
            case 211:
                dst[0] = pixel;
                pixel  = dst[-22];
                dst -= 23;
                *dst-- = pixel;
                break;
            case 212:
                pixel = dst[-23];
                dst -= 24;
                *dst-- = pixel;
                break;
            case 213:
                dst[0] = pixel;
                pixel  = dst[-23];
                dst -= 24;
                *dst-- = pixel;
                break;
            case 214:
                pixel = dst[-24];
                dst -= 25;
                *dst-- = pixel;
                break;
            case 215:
                pixel = dst[-25] = dst[self->width - 26];
                dst -= 26;
                break;
            case 216:
                dst[0] = pixel;
                pixel  = dst[-24];
                dst -= 25;
                *dst-- = pixel;
                break;
            case 217:
                pixel = dst[-25];
                dst -= 26;
                *dst-- = pixel;
                break;
            case 218:
                pixel = dst[-26] = dst[self->width - 27];
                dst -= 27;
                break;
            case 219:
                dst[0] = pixel;
                dst -= 27;
                pixel = dst[1];
                break;
            case 220:
                dst[0] = pixel;
                pixel  = dst[-25];
                dst -= 26;
                *dst-- = pixel;
                break;
            case 221:
                dst[0] = pixel;
                pixel = dst[-26] = dst[self->width - 27];
                dst -= 27;
                break;
            case 222:
                pixel = dst[-26];
                dst -= 27;
                *dst-- = pixel;
                break;
            case 223:
                pixel = dst[-27] = dst[self->width - 28];
                dst -= 28;
                break;
            case 224:
                pixel = dst[-27];
                dst -= 28;
                *dst-- = pixel;
                break;
            case 225:
                pixel = dst[-28];
                dst -= 29;
                *dst-- = pixel;
                break;
            case 226:
                pixel = dst[-29];
                dst -= 30;
                *dst-- = pixel;
                break;
            case 227:
                pixel = dst[-30];
                dst -= 31;
                *dst-- = pixel;
                break;
            case 228:
                pixel = dst[-31];
                dst -= 32;
                *dst-- = pixel;
                break;
            case 229:
                pixel = dst[-32];
                dst -= 33;
                *dst-- = pixel;
                break;
            case 230:
                pixel = dst[-33];
                dst -= 34;
                *dst-- = pixel;
                break;
            case 231:
                pixel = dst[-34];
                dst -= 35;
                *dst-- = pixel;
                break;
            case 232:
                pixel = dst[-35];
                dst -= 36;
                *dst-- = pixel;
                break;
            case 233:
                pixel = dst[-36];
                dst -= 37;
                *dst-- = pixel;
                break;
            case 234:
                pixel = dst[-37];
                dst -= 38;
                *dst-- = pixel;
                break;
            case 235:
                pixel = dst[-38];
                dst -= 39;
                *dst-- = pixel;
                break;
            case 236:
                pixel = dst[-39];
                dst -= 40;
                *dst-- = pixel;
                break;
            case 237:
                pixel = dst[-40];
                dst -= 41;
                *dst-- = pixel;
                break;
            case 238:
                pixel = dst[-41];
                dst -= 42;
                *dst-- = pixel;
                break;
            case 239:
                pixel = dst[-42];
                dst -= 43;
                *dst-- = pixel;
                break;
            case 240:
                pixel = dst[-43];
                dst -= 44;
                *dst-- = pixel;
                break;
            case 241:
                pixel = dst[-44] = dst[self->width - 45];
                dst -= 45;
                break;
            case 242:
                pixel = dst[-44];
                dst -= 45;
                *dst-- = pixel;
                break;
            case 243:
                pixel = dst[-45];
                dst -= 46;
                *dst-- = pixel;
                break;
            case 244:
                pixel = dst[-46] = dst[self->width - 47];
                dst -= 47;
                break;
            case 245:
                pixel = dst[-46];
                dst -= 47;
                *dst-- = pixel;
                break;
            case 246:
                pixel = dst[-47] = dst[self->width - 48];
                dst -= 48;
                break;
            case 247:
                pixel = dst[-47];
                dst -= 48;
                *dst-- = pixel;
                break;
            case 248:
                pixel = dst[-48];
                dst -= 49;
                *dst-- = pixel;
                break;
            case 249:
                pixel = dst[-49];
                dst -= 50;
                *dst-- = pixel;
                break;
            case 250:
                pixel = dst[-50] = dst[self->width - 51];
                dst -= 51;
                break;
            case 251:
                dst -= 52;
                pixel = dst[1];
                break;
            case 252:
                pixel = dst[-50];
                dst -= 51;
                *dst-- = pixel;
                break;
            case 253:
                pixel = dst[-51] = dst[self->width - 52];
                dst -= 52;
                break;
            case 254:
                dst -= 91;
                pixel = dst[1];
                break;
            case 255:
                pixel = dst[-89];
                dst -= 90;
                *dst-- = pixel;
                break;
        }
    }
done:
    return;
}
