/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; // volatile: hardware registers
typedef volatile u32 vu32;

void func_02002cfc(vu16 *reg, int plane1, int plane2, int ev1, int ev2);

static inline void Bg_SetControl(vu16 *reg, int size, int colors, int screen, int tiles) {
    *reg = (u16) ((*reg & 0x43) | (size << 14) | (colors << 7) | (screen << 8) | (tiles << 2));
}

static inline void Bg_SetPriority(vu16 *reg, int priority) {
    *reg = (*reg & ~3) | priority;
}

static inline void Display_SetLayers(vu32 *reg, int layers) {
    *reg = (*reg & ~0x1F00) | (layers << 8);
}

static inline void Blend_SetAlpha(int plane1, int plane2, int ev1, int ev2) {
    func_02002cfc((vu16 *) 0x04000050, plane1, plane2, ev1, ev2);
}

void func_ov008_020ca33c(void) {
    Bg_SetControl((vu16 *) 0x0400000C, 0, 0, 2, 8);
    Bg_SetControl((vu16 *) 0x0400000C + 1, 0, 0, 4, 12);
    Bg_SetControl((vu16 *) 0x0400100A, 0, 0, 34, 1);
    Bg_SetControl((vu16 *) 0x0400100A + 1, 0, 1, 4, 3);
    Bg_SetControl((vu16 *) 0x0400100A + 2, 0, 0, 6, 6);
    Bg_SetPriority((vu16 *) 0x04000008, 1);
    Bg_SetPriority((vu16 *) 0x0400000A, 0);
    Bg_SetPriority((vu16 *) 0x0400000C, 2);
    Bg_SetPriority((vu16 *) 0x0400000C + 1, 3);
    Bg_SetPriority((vu16 *) 0x04001008, 0);
    Bg_SetPriority((vu16 *) 0x0400100A, 1);
    Bg_SetPriority((vu16 *) 0x0400100A + 1, 3);
    Bg_SetPriority((vu16 *) 0x0400100A + 2, 2);
    Display_SetLayers((vu32 *) 0x04000000, 0);
    Display_SetLayers((vu32 *) 0x04001000, 0);
    func_02002cfc((vu16 *) 0x04000050, 4, 0x3B, 0x10, 4);
}
