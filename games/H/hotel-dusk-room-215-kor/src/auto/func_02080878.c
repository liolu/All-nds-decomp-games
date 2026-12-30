#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Point;

s32 func_02098c64();
extern u8 data_02104afc[];

void func_02080878(s32 shape, s32 y, s32 x, Point *out) {
    switch (shape) {
        case 0:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 3;
                out->y = 0xB3 - y;
            } else {
                out->x = 0xF6 - x;
                out->y = y - 4;
            }
            break;
        case 0x40000000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 7;
                out->y = 0xA7 - y;
            } else {
                out->x = 0xE6 - x;
                out->y = y - 8;
            }
            break;
        case (s32) 0x80000000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 15;
                out->y = 0x8F - y;
            } else {
                out->x = 0xCE - x;
                out->y = y - 0x10;
            }
            break;
        case (s32) 0xC0000000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 0x20;
                out->y = 0x5F - y;
            } else {
                out->x = 0x9F - x;
                out->y = y - 0x20;
            }
            break;
        case 0x4000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 15;
                out->y = 0xAF - y;
            } else {
                out->x = 0xEE - x;
                out->y = y;
            }
            break;
        case 0x40004000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 0x1F;
                out->y = 0x9F - y;
            } else {
                out->x = 0xDE - x;
                out->y = y;
            }
            break;
        case (s32) 0x80004000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 0x1F;
                out->y = 0x9F - y;
            } else {
                out->x = 0xDE - x;
                out->y = y;
            }
            break;
        case (s32) 0xC0004000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 0x2F;
                out->y = 0x7F - y;
            } else {
                out->x = 0xAE - x;
                out->y = y;
            }
            break;
        case 0x8000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x;
                out->y = 0xAB - y;
            } else {
                out->x = 0xEF - x;
                out->y = y - 12;
            }
            break;
        case 0x40008000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 3;
                out->y = 0x9B - y;
            } else {
                out->x = 0xF2 - x;
                out->y = y - 0x1C;
            }
            break;
        case (s32) 0x80008000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 7;
                out->y = 0x97 - y;
            } else {
                out->x = 0xE6 - x;
                out->y = y - 0x18;
            }
            break;
        case (s32) 0xC0008000:
            if (func_02098c64(data_02104afc) != 0) {
                out->x = x - 15;
                out->y = 0x6F - y;
            } else {
                out->x = 0xCE - x;
                out->y = y - 0x30;
            }
            break;
    }
}
