#include "m2c.h"
void func_02114f30(s32 *, s32, s32);
extern s8 *data_021c0e20;
void func_0210b3a0(s32 *self) {
    switch (self[0x3C / 4]) {
        case 0:
        case 72:
            break;
        case 3:
        case 4:
        case 55:
            func_02114f30(self, 0, data_021c0e20[0x1A]);
            break;
        case 9:
        case 10:
        case 11:
        case 12:
        case 56:
            func_02114f30(self, 1, data_021c0e20[0x1A]);
            break;
        case 14:
        case 15:
        case 57:
            func_02114f30(self, 2, data_021c0e20[0x1A]);
            break;
        case 16:
        case 58:
            func_02114f30(self, 3, data_021c0e20[0x1A]);
            break;
        case 38:
        case 39:
        case 59:
            func_02114f30(self, 4, data_021c0e20[0x1A]);
            break;
        case 42:
        case 60:
            func_02114f30(self, 8, data_021c0e20[0x1A]);
            break;
        case 44:
            func_02114f30(self, 10, data_021c0e20[0x1A]);
            break;
        case 45:
            func_02114f30(self, 12, data_021c0e20[0x1A]);
            break;
        case 46:
            func_02114f30(self, 6, data_021c0e20[0x1A]);
            break;
        case 47:
            func_02114f30(self, 7, data_021c0e20[0x1A]);
            break;
        case 49:
        case 50:
        case 51:
        case 52:
        case 61:
            func_02114f30(self, 5, data_021c0e20[0x1A]);
            break;
        case 73:
            func_02114f30(self, 9, data_021c0e20[0x1A]);
            break;
        case 74:
            func_02114f30(self, 29, data_021c0e20[0x1A]);
            break;
    }
}
