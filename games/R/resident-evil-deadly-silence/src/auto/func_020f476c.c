#include "m2c.h"

typedef struct {
    u8 unk_00[0x17];
    u8 unk_17;
    u8 unk_18;
} Obj;

s32 func_020f476c(u8 *arg0, Obj *arg1) {
    u8 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 0x4D:
            return ((arg1->unk_18 * 2) + 0x1C) & ~3;
        case 0x4A:
        case 0x56:
            return ((arg1->unk_17 * 2) + 0x1C) & ~3;
        default:
            return 0;
    }
}
