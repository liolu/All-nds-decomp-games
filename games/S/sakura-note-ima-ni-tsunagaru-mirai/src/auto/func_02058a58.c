#include "m2c.h"

M2C_UNK func_02053910(); /* extern */
extern s32 data_021c1500;

void func_02058a58(void *arg0, void *arg1) {
    s32 sp8;
    s32 sp4;

    if (M2C_FIELD(arg0, s32 *, 0x194) == 2) {
        sp8 = (s32) M2C_FIELD(arg0, s32 *, 0x1A8) >> 0xC;
        sp4 = (s32) M2C_FIELD(arg0, s32 *, 0x1AC) >> 0xC;
    } else {
        func_02053910(data_021c1500, M2C_FIELD(arg0, s32 *, 0x1A8), M2C_FIELD(arg0, s32 *, 0x1AC), &sp8, &sp4);
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) (sp8 << 0xC);
    M2C_FIELD(arg1, s32 *, 4) = (s32) (sp4 << 0xC);
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1B0);
}
