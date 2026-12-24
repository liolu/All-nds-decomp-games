#include "m2c.h"

s32 func_ov023_022008d8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x476) != 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x480) == 90.0f) && (M2C_FIELD(arg0, f32 *, 0x47C) == 0.0f) &&
        (M2C_FIELD(arg0, f32 *, 0x478) == 270.0f)) {
        return 1;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x480) == 0.0f) && (M2C_FIELD(arg0, f32 *, 0x47C) == 0.0f) &&
        (M2C_FIELD(arg0, f32 *, 0x478) == 270.0f)) {
        return 1;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x480) == 0.0f) && (M2C_FIELD(arg0, f32 *, 0x47C) == 90.0f) &&
        (M2C_FIELD(arg0, f32 *, 0x478) == 270.0f)) {
        return 1;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x480) == 0.0f) && (M2C_FIELD(arg0, f32 *, 0x47C) == 180.0f) &&
        (M2C_FIELD(arg0, f32 *, 0x478) == 270.0f)) {
        return 1;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x480) == 270.0f) && (M2C_FIELD(arg0, f32 *, 0x47C) == 0.0f) &&
        (M2C_FIELD(arg0, f32 *, 0x478) == 90.0f)) {
        return 1;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x480) == 180.0f) && (M2C_FIELD(arg0, f32 *, 0x47C) == 0.0f) &&
        (M2C_FIELD(arg0, f32 *, 0x478) == 90.0f)) {
        return 1;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x480) == 180.0f) && (M2C_FIELD(arg0, f32 *, 0x47C) == 180.0f) &&
        (M2C_FIELD(arg0, f32 *, 0x478) == 90.0f)) {
        return 1;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x480) == 180.0f) && (M2C_FIELD(arg0, f32 *, 0x47C) == 270.0f) &&
        (M2C_FIELD(arg0, f32 *, 0x478) == 90.0f)) {
        return 1;
    }
    return 0;
}
