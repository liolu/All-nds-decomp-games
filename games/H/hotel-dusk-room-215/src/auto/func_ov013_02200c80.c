#include "m2c.h"

s32 func_ov013_02200bd0(void *self, f32 x, f32 y, s32 index);

s32 func_ov013_02200c80(void *self, f32 x, f32 y, s32 kind) {
    switch (kind) {
        case 0:
        case 1:
            if (func_ov013_02200bd0(self, x, y, 0) != 0) {
                return 0;
            }
            if (func_ov013_02200bd0(self, x, y, 1) != 0) {
                return 1;
            }
            break;
        case 2:
        case 3:
            if (func_ov013_02200bd0(self, x, y, 2) != 0) {
                return 2;
            }
            if (func_ov013_02200bd0(self, x, y, 3) != 0) {
                return 3;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            if (func_ov013_02200bd0(self, x, y, 4) != 0) {
                return 4;
            }
            if (func_ov013_02200bd0(self, x, y, 6) != 0) {
                return 6;
            }
            if (func_ov013_02200bd0(self, x, y, 7) != 0) {
                return 7;
            }
            if (func_ov013_02200bd0(self, x, y, 5) != 0) {
                return 5;
            }
            break;
        case 8:
        case 9:
            if (func_ov013_02200bd0(self, x, y, 8) != 0) {
                return 8;
            }
            if (func_ov013_02200bd0(self, x, y, 9) != 0) {
                return 9;
            }
            break;
        case 10:
            if (func_ov013_02200bd0(self, x, y, 10) != 0) {
                return 10;
            }
            break;
    }
    return -1;
}
