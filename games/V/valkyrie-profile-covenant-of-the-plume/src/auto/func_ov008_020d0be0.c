/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02002cfc(u32 reg, s32 plane1, s32 plane2, s32 ev1, s32 ev2);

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

typedef struct Panel Panel;

typedef struct Scene {
    u8 unk_00[0x6C];
    Panel *unk_6C;
    Panel *unk_70;
    Panel *unk_74;
    Panel *unk_78;
    Panel *unk_7C;
} Scene;

extern Scene *data_020bd660;
void func_ov008_020ccf64(Panel *panel, s32 value);

void func_ov008_020d0be0(void) {
    *(volatile u32 *) 0x04000000 &= ~0x38000000;
    *(volatile u32 *) 0x04000000 &= ~0x07000000;
    SetBgControl(0x0400000A, 0x20, 4, 0);
    SetBgControl(0x0400000C, 2, 8, 1);
    SetBgControl(0x0400000E, 4, 12, 0);
    SetBgControl(0x0400100A, 0x22, 1, 0);
    SetBgControl(0x0400100C, 4, 3, 1);
    SetBgControl(0x0400100E, 6, 6, 0);
    SetBgOffset(0x04000014, 0, 0);
    SetBgOffset(0x04000018, 0, 0);
    SetBgOffset(0x0400001C, 0, 0);
    SetBgOffset(0x04001014, 0, 0);
    SetBgOffset(0x04001018, 0, 0);
    SetBgOffset(0x0400101C, 0, 0);
    SetVisiblePlane(0x04000000, 6);
    SetVisiblePlane(0x04001000, 6);
    func_02002cfc(0x04000050, 2, 4, 0x10, 0x10);
    func_02002cfc(0x04001050, 2, 4, 0x10, 0x10);
    {
        Scene *const *scene = (Scene *const *) (void *) &data_020bd660;

        func_ov008_020ccf64((*scene)->unk_6C, 0xFF);
        func_ov008_020ccf64((*scene)->unk_70, 0xFF);
        func_ov008_020ccf64((*scene)->unk_78, 0xFF);
        func_ov008_020ccf64((*scene)->unk_7C, 0xFF);
    }
    SetBgPriority(0x04000008, 0);
    SetBgPriority(0x0400000A, 1);
    SetBgPriority(0x0400000C, 3);
    SetBgPriority(0x0400000E, 2);
    SetBgPriority(0x04001008, 0);
    SetBgPriority(0x0400100A, 1);
    SetBgPriority(0x0400100C, 3);
    SetBgPriority(0x0400100E, 2);
}
