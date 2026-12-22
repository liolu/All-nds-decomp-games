/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b1080(u32 arg0) {
    s32 var_r2;

    var_r2 = 0x19;
    if (arg0 == 0) {
        return 0;
    }
    if ((arg0 >= 1U) && (arg0 < 0x29U)) {
        var_r2 = 1;
    } else if ((arg0 >= 0x29U) && (arg0 < 0x51U)) {
        var_r2 = 4;
    } else if ((arg0 >= 0x51U) && (arg0 < 0x79U)) {
        var_r2 = 5;
    } else if ((arg0 >= 0x79U) && (arg0 < 0xA1U)) {
        var_r2 = 3;
    } else if ((arg0 >= 0xA1U) && (arg0 < 0xC9U)) {
        var_r2 = 2;
    } else if ((arg0 >= 0xC9U) && (arg0 < 0xF1U)) {
        var_r2 = 6;
    } else if ((arg0 >= 0xF1U) && (arg0 < 0x119U)) {
        var_r2 = 7;
    } else if ((arg0 >= 0x119U) && (arg0 < 0x141U)) {
        var_r2 = 0xA;
    } else if ((arg0 >= 0x141U) && (arg0 < 0x200U)) {
        var_r2 = 9;
    } else if ((arg0 >= 0x200U) && (arg0 < 0x220U)) {
        var_r2 = 0xD;
    } else if ((arg0 >= 0x220U) && (arg0 < 0x240U)) {
        var_r2 = 0xB;
    } else if ((arg0 >= 0x240U) && (arg0 < 0x260U)) {
        var_r2 = 0xC;
    } else if ((arg0 >= 0x260U) && (arg0 < 0x280U)) {
        var_r2 = 0xD;
    } else if ((arg0 >= 0x280U) && (arg0 < 0x2A0U)) {
        var_r2 = 0xF;
    } else if ((arg0 >= 0x2A0U) && (arg0 < 0x2C0U)) {
        var_r2 = 0x10;
    } else if ((arg0 >= 0x2C0U) && (arg0 < 0x2E0U)) {
        var_r2 = 0x11;
    } else if ((arg0 >= 0x2E0U) && (arg0 < 0x300U)) {
        var_r2 = 0xE;
    } else if ((arg0 >= 0x300U) && (arg0 < 0x39CU)) {
        var_r2 = 0x12;
    } else if ((arg0 >= 0x39CU) && (arg0 < 0x5C3U)) {
        var_r2 = 0x13;
    } else if ((arg0 >= 0x5C3U) && (arg0 < 0x5DBU)) {
        var_r2 = 0x14;
    } else if ((arg0 >= 0x640U) && (arg0 < 0x67FU)) {
        var_r2 = 0x15;
    }
    return var_r2;
}
