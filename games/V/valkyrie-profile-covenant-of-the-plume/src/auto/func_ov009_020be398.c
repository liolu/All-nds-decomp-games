/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020017a4(s32 dispMode, s32 bgMode, s32 bg0_2d3d);
void func_0200180c(s32 bgMode);
void func_02002cfc(u32 reg, s32 plane1, s32 plane2, s32 ev1, s32 ev2);
void func_02003224(s32 a);

static inline void SetBgPriority(u32 reg, s32 priority) {
    *(volatile u16 *) reg = (u16) ((*(volatile u16 *) reg & ~3) | priority);
}

static inline void SetBgControl(u32 reg, s32 screenBase, s32 charBase, s32 colorMode) {
    *(volatile u16 *) reg = (u16) ((*(volatile u16 *) reg & 0x43) | (colorMode << 7) | (screenBase << 8) | (charBase << 2));
}

static inline void SetVisiblePlane(u32 reg, s32 plane) {
    *(volatile u32 *) reg = (*(volatile u32 *) reg & ~0x1F00) | (plane << 8);
}

static inline void SetBgOffset(u32 reg, s32 x, s32 y) {
    *(volatile u32 *) reg = (u32) ((x & 0x1FF) | ((y << 16) & 0x1FF0000));
}

void func_ov009_020be398(void) {
    *(volatile u16 *) 0x04000304 = (u16) (*(volatile u16 *) 0x04000304 & ~0x8000);
    func_020017a4(1, 0, 1);
    func_0200180c(0);
    SetVisiblePlane(0x04000000, 0x17);
    SetVisiblePlane(0x04001000, 0x17);
    func_02002cfc(0x04000050, 2, 0x39, 0x14, 4);
    func_02002cfc(0x04001050, 2, 0x39, 0x10, 4);
    SetBgPriority(0x04000008, 2);
    SetBgPriority(0x0400000A, 1);
    SetBgPriority(0x0400000C, 0);
    SetBgPriority(0x0400000E, 3);
    SetBgPriority(0x04001008, 3);
    SetBgPriority(0x0400100A, 1);
    SetBgPriority(0x0400100C, 0);
    SetBgPriority(0x0400100E, 2);
    func_02003224(0);
    SetBgOffset(0x04000014, 0, 0);
    SetBgOffset(0x04000018, 0, 0);
    SetBgOffset(0x0400001C, 0, 0);
    SetBgOffset(0x04001010, 0, 0);
    SetBgOffset(0x04001014, 0, 0);
    SetBgOffset(0x04001018, 0, 0);
    SetBgOffset(0x0400101C, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0x38000000;
    *(volatile u32 *) 0x04000000 &= ~0x07000000;
    SetBgControl(0x0400000C, 2, 2, 0);
    SetBgControl(0x0400100C, 4, 7, 0);
}
