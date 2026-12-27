#include "m2c.h"
extern "C" {
extern u8 *data_021cba20;
extern u8 data_0215d480[];
s32 func_020a85c4(s32);
static inline u8 pack(u32 n) {
    return ((n % 120) / 30) * 30 + n % 30;
}
u8 func_020a8ccc(s32 id) {
    u8 *g = data_021cba20;
    switch (id) {
        case 0:
            return g[0xC];
        case 1:
            return pack(*(u16 *) (g + (id - 1) * 0x28 + 0x5242));
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
        case 0x3E:
        case 0x3F:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4A:
        case 0x4B:
        case 0x4C:
        case 0x4D:
        case 0x4E:
        case 0x4F:
        case 0x50:
        case 0x51:
        case 0x52:
            return pack(*(u16 *) (g + (id - 0x37) * 0x18 + 0x5EB8));
    }
    s32 i = func_020a85c4(id);
    if (i != -1) {
        return data_0215d480[i];
    }
    return 0xFF;
}
}
