#include "m2c.h"

extern void *data_020e9c68;

void func_0201a568(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_ip;

    var_ip = 0;
    if ((arg0 == 1) || ((arg0 == -1) && (M2C_FIELD(data_020e9c68, u8 *, 0xA0C) == 1))) {
        var_ip |= 0x10;
        M2C_FIELD(data_020e9c68, u8 *, 0xA0C) = 1U;
    } else {
        M2C_FIELD(data_020e9c68, u8 *, 0xA0C) = 0U;
    }
    if ((arg1 == 1) || ((arg1 == -1) && (M2C_FIELD(data_020e9c68, u8 *, 0) == 1))) {
        var_ip |= 1;
        M2C_FIELD(data_020e9c68, u8 *, 0) = 1U;
    } else {
        M2C_FIELD(data_020e9c68, u8 *, 0) = 0U;
    }
    if ((arg2 == 1) || ((arg2 == -1) && (M2C_FIELD(data_020e9c68, u8 *, 1) == 1))) {
        var_ip |= 2;
        M2C_FIELD(data_020e9c68, u8 *, 1) = 1U;
    } else {
        M2C_FIELD(data_020e9c68, u8 *, 1) = 0U;
    }
    if ((arg3 == 1) || ((arg3 == -1) && (M2C_FIELD(data_020e9c68, u8 *, 2) == 1))) {
        var_ip |= 4;
        M2C_FIELD(data_020e9c68, u8 *, 2) = 1U;
    } else {
        M2C_FIELD(data_020e9c68, u8 *, 2) = 0U;
    }
    if ((arg4 == 1) || ((arg4 == -1) && (M2C_FIELD(data_020e9c68, u8 *, 3) == 1))) {
        var_ip |= 8;
        M2C_FIELD(data_020e9c68, u8 *, 3) = 1U;
    } else {
        M2C_FIELD(data_020e9c68, u8 *, 3) = 0U;
    }
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | (var_ip << 8);
}
