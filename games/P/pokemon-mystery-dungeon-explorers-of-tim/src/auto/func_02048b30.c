#include "m2c.h"

s32 func_02048b30(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if ((u32) (u16) (s16) (var_r0 + 0xFFFFFE5E) <= 3U) {
        return 0x1000001A2;
    }
    if ((u32) (u16) (s16) (var_r0 + 0xFFFFFE85) <= 3U) {
        return 0x17B;
    }
    if ((u32) (u16) (s16) (var_r0 + 0xFFFFFC2D) <= 3U) {
        return 0x3D3;
    }
    if ((u32) (u16) (s16) (var_r0 - 0x1CC) <= 1U) {
        return 0x1CC;
    }
    if ((u32) (u16) (s16) (var_r0 - 0x424) <= 1U) {
        var_r0 = 0x424;
    }
    return var_r0;
}
