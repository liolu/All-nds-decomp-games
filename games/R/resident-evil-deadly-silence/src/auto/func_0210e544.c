#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x12];
    u16 unk_18;
    u8 unk_1a[0x18];
    u16 unk_32;
} Obj;

s32 func_0210e544(Obj *arg0) {
    u16 temp_r0;
    u16 temp_r1;

    if ((u32) arg0->unk_04 > 0x70U) {
        return 0;
    }
    temp_r1 = arg0->unk_18;
    if (((u32) temp_r1 < 0xAU) || ((u32) temp_r1 > 0x3E8U)) {
        return 0;
    }
    temp_r0 = arg0->unk_32;
    if (((u32) temp_r0 < 1U) || ((u32) temp_r0 > 0xEU)) {
        return 0;
    }
    return 1;
}
