#include "m2c.h"

void func_ov002_021878ac(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x1530) * 4)), void **, 0x128), s8 *, 0xB3) = 0;
            return;
        case 1:
            M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x1570) * 4)), void **, 0x128), s8 *, 0xB3) = 0;
            return;
        case 2:
            M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x15B0) * 4)), void **, 0x128), s8 *, 0xB3) = 0;
            return;
    }
}
