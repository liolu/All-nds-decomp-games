#include "hwregs.h"
#include "m2c.h"

void DWCi_GXlSetWndPlane(s32 a, u32 b, u32 c, s32 d) {
    switch (b) {
        case 0:
            if (a == 1) {
                {
                    u32 t = (*(volatile u16 *) REG_DB_WININ_ADDR & ~0x3f) | c;
                    if (d) {
                        t |= 0x20;
                    }
                    *(volatile u16 *) REG_DB_WININ_ADDR = t;
                }
            } else {
                {
                    u32 t = (*(volatile u16 *) REG_WININ_ADDR & ~0x3f) | c;
                    if (d) {
                        t |= 0x20;
                    }
                    *(volatile u16 *) REG_WININ_ADDR = t;
                }
            }
            break;
        case 1:
            if (a == 1) {
                {
                    u32 t = (*(volatile u16 *) REG_DB_WININ_ADDR & ~0x3f00) | (c << 8);
                    if (d) {
                        t |= 0x2000;
                    }
                    *(volatile u16 *) REG_DB_WININ_ADDR = t;
                }
            } else {
                {
                    u32 t = (*(volatile u16 *) REG_WININ_ADDR & ~0x3f00) | (c << 8);
                    if (d) {
                        t |= 0x2000;
                    }
                    *(volatile u16 *) REG_WININ_ADDR = t;
                }
            }
            break;
        case 2:
            if (a == 1) {
                {
                    u32 t = (*(volatile u16 *) REG_DB_WINOUT_ADDR & ~0x3f00) | (c << 8);
                    if (d) {
                        t |= 0x2000;
                    }
                    *(volatile u16 *) REG_DB_WINOUT_ADDR = t;
                }
            } else {
                {
                    u32 t = (*(volatile u16 *) REG_WINOUT_ADDR & ~0x3f00) | (c << 8);
                    if (d) {
                        t |= 0x2000;
                    }
                    *(volatile u16 *) REG_WINOUT_ADDR = t;
                }
            }
            break;
        case 3:
            if (a == 1) {
                {
                    u32 t = (*(volatile u16 *) REG_DB_WINOUT_ADDR & ~0x3f) | c;
                    if (d) {
                        t |= 0x20;
                    }
                    *(volatile u16 *) REG_DB_WINOUT_ADDR = t;
                }
            } else {
                {
                    u32 t = (*(volatile u16 *) REG_WINOUT_ADDR & ~0x3f) | c;
                    if (d) {
                        t |= 0x20;
                    }
                    *(volatile u16 *) REG_WINOUT_ADDR = t;
                }
            }
            break;
    }
}
