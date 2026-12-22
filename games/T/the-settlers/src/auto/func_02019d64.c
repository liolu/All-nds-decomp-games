#include "m2c.h"

extern M2C_UNK data_020957f4;

s32 func_02019d64(s32 arg0, s16 *arg1) {
    if (M2C_FIELD(&data_020957f4, u16 *, 2) != 0) {
        if (M2C_FIELD(&data_020957f4, u16 *, 2) & 0x20) {
            *arg1 = 0x20;
        }
        if (M2C_FIELD(&data_020957f4, u16 *, 2) & 0x10) {
            *arg1 = 0x10;
        }
        if (M2C_FIELD(&data_020957f4, u16 *, 2) & 0x40) {
            *arg1 = 0x40;
        }
        if (M2C_FIELD(&data_020957f4, u16 *, 2) & 0x80) {
            *arg1 = 0x80;
        }
        if (M2C_FIELD(&data_020957f4, u16 *, 2) & 1) {
            *arg1 = 1;
        }
        if (M2C_FIELD(&data_020957f4, u16 *, 2) & 2) {
            *arg1 = 2;
        }
        if (M2C_FIELD(&data_020957f4, u16 *, 2) & 0x400) {
            *arg1 = 0x400;
        }
        if (M2C_FIELD(&data_020957f4, u16 *, 2) & 0x800) {
            *arg1 = 0x800;
        }
        return 1;
    }
    return 0;
}
