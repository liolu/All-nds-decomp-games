/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
extern s32 data_02162d9c;
extern M2C_UNK data_027e0118;

void func_ov152_02235c94(void *arg0, u32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x104;
            break;
        case 1:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x1A4;
            break;
        case 2:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x28;
            break;
        case 3:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x230;
            break;
        case 4:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x64;
            break;
        case 5:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x1B8;
            break;
        case 7:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0xB4;
            break;
        case 6:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0xDC;
            break;
        case 8:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x26C;
            break;
        case 9:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x190;
            break;
        case 10:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x208;
            break;
        case 11:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x1F4;
            break;
        case 12:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0xA0;
            break;
        case 13:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4);
            break;
        case 14:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x78;
            break;
        case 15:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x168;
            break;
        case 16:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x118;
            break;
        case 17:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x1E0;
            break;
        case 18:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x21C;
            break;
        case 20:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x154;
            break;
        case 21:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x17C;
            break;
        case 22:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x12C;
            break;
        case 23:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x1CC;
            break;
        case 25:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0xC8;
            break;
        case 19:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x258;
            break;
        case 24:
            var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + (0x14 * data_02162d9c);
            break;
    }
    if (arg2 != 0) {
        if (var_r4 != 0) {
            var_r0 = func_02007778((s32) &data_027e0118, var_r4, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100,
                                   /* extra? */ 3, /* extra? */ 0x10, /* extra? */ 0, /* extra? */ arg2);
        } else {
            var_r0 = 0;
        }
    } else if (var_r4 != 0) {
        var_r0 = func_02007778((s32) &data_027e0118, var_r4, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100,
                               /* extra? */ 3, /* extra? */ 0x10, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(var_r0, u8 *, 0x12) = (u8) (0x1C | (M2C_FIELD(var_r0, u8 *, 0x12) & 3));
}
