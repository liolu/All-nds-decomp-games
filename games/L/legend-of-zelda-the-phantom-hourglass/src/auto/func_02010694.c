#include "m2c.h"

void func_02010694(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0) =
        (s32) (M2C_FIELD(arg2, s32 *, 0) +
               ((s32) (M2C_FIELD(arg0, s16 *, 0xC) *
                       ((M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg1, s32 *, 8)) - M2C_FIELD(arg1, s32 *, 0x14))) >>
                0xC));
    M2C_FIELD(arg2, s32 *, 4) =
        (s32) (M2C_FIELD(arg2, s32 *, 4) +
               ((s32) (M2C_FIELD(arg0, s16 *, 0xC) *
                       ((M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg1, s32 *, 0xC)) - M2C_FIELD(arg1, s32 *, 0x18))) >>
                0xC));
    M2C_FIELD(arg2, s32 *, 8) =
        (s32) (M2C_FIELD(arg2, s32 *, 8) +
               ((s32) (M2C_FIELD(arg0, s16 *, 0xC) *
                       ((M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg1, s32 *, 0x10)) - M2C_FIELD(arg1, s32 *, 0x1C))) >>
                0xC));
}
