/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "hwregs.h"
#include "m2c.h"

void MIi_CpuCopy16(const void *src, void *dst, u32 size);
void MIi_CpuClear16(u16 data, void *dst, u32 size);

void Wireless_WriteNumberToObjTiles(u32 val, s32 n, s32 zero, s32 base) {
    u32 div;
    u8 *src;
    u8 *dst;
    u8 *vram;
    s32 i;
    u16 buf[10];
    u8 *s;

    if (n > 8) {
        n = 8;
    }
    vram = (u8 *) HW_OBJ_VRAM;
    src  = vram + 0x6F80;
    dst  = vram + (base << 8) + 0xBEC0;
    div  = 1;
    for (i = 0; i < n - 1; i++) {
        div *= 10;
    }
    for (i = 0; i < n; i++) {
        buf[i] = val / div + 0x100;
        val    = val % div;
        div    = div / 10;
    }
    if (zero != 0) {
        for (i = 0; i < n - 1; i++) {
            if (buf[i] != 0x100) {
                break;
            }
            buf[i] = 0;
        }
    }
    for (i = 0; i < n; i++) {
        if (buf[i] != 0) {
            buf[i] -= 0x100;
            s = src + (buf[i] << 6);
            MIi_CpuCopy16(s, dst, 0x20);
            MIi_CpuCopy16(s + 0x20, dst + 0x80, 0x20);
            dst += 0x20;
        } else {
            MIi_CpuClear16(0, dst, 0x20);
            MIi_CpuClear16(0, dst + 0x80, 0x20);
            dst += 0x20;
        }
    }
}
