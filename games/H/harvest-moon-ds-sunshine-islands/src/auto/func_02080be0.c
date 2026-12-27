#include "m2c.h"

s32 func_02080be0(s32 arg0, s32 arg1) {
    if (arg1 <= 0x25) {
        return 0x22;
    }
    if (arg1 <= 0x2C) {
        return 0x26;
    }
    if (arg1 <= 0x33) {
        return 0x2D;
    }
    if (arg1 <= 0x3A) {
        return 0x34;
    }
    if (arg1 <= 0x41) {
        return 0x3B;
    }
    if (arg1 <= 0x48) {
        return 0x42;
    }
    return 0x49;
}
