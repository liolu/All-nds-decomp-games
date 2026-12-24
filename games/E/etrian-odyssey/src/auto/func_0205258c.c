#include "m2c.h"

s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
M2C_UNK func_02059d7c(M2C_UNK);                     /* extern */
s32 func_02061ca8(M2C_UNK, M2C_UNK, u32, u32);      /* extern */
extern s8 data_020f0a7c;

void func_0205258c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
    temp_r0                   = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0xC) = func_02061ca8(0, 0x400, M2C_FIELD(arg0, u32 *, 8), M2C_FIELD(arg0, u32 *, 4));
            if ((u32) M2C_FIELD(arg0, u32 *, 4) < (u32) M2C_FIELD(arg0, u32 *, 8)) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0) = 1;
            M2C_FIELD(arg0, u32 *, 4) = 0U;
            M2C_FIELD(arg0, u32 *, 8) = 0xB4U;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0xC) = 0x400;
            if (((u32) M2C_FIELD(arg0, u32 *, 4) < (u32) M2C_FIELD(arg0, u32 *, 8)) && (func_0201f71c(0, 1) == 0) &&
                (func_0201f71c(0, 2) == 0) && (func_0201f71c(0, 8) == 0)) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0) = 2;
            M2C_FIELD(arg0, u32 *, 4) = 0U;
            M2C_FIELD(arg0, u32 *, 8) = 0x23U;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0xC) = func_02061ca8(0x400, 0, M2C_FIELD(arg0, u32 *, 8), M2C_FIELD(arg0, u32 *, 4));
            if ((u32) M2C_FIELD(arg0, u32 *, 4) < (u32) M2C_FIELD(arg0, u32 *, 8)) {
                return;
            }
            func_02059958(arg0);
            if (data_020f0a7c == 2) {
                func_02059d7c(0x11);
                data_020f0a7c = 0;
                return;
            }
            func_02059d7c(2);
            return;
    }
}
