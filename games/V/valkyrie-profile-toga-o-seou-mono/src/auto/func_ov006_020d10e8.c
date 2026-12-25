/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; // volatile: hardware registers at 0x4000000
typedef volatile u32 vu32; // volatile: hardware registers at 0x4000000

extern void *data_020b8b94;
extern u8 data_ov006_020eda58[];

extern void func_0205161c(void *arg0);
extern void func_020017a4(int dispMode, int bgMode, int bg0As);
extern void func_0200180c(int bgMode);
extern void func_02002cfc(vu16 *reg, int plane1, int plane2, int ev1, int ev2);
extern int func_0205112c(void *arg0, void *arg1);
extern int func_02002300(int arg0);
extern void func_02003224(int arg0);

static inline void setVisible(vu32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void setControl(vu16 *reg, int value) {
    *reg = (*reg & 0x43) | value;
}

static inline void setPriority(vu16 *reg, int priority) {
    *reg = (*reg & ~3) | priority;
}

void func_ov006_020d10e8(void) {
    func_0205161c(data_020b8b94);
    *(vu16 *) 0x4000304 &= ~0x8000;
    func_020017a4(1, 0, 1);
    func_0200180c(0);
    setVisible((vu32 *) 0x4000000, 0x1F);
    setVisible((vu32 *) 0x4001000, 0x1F);
    func_02002cfc((vu16 *) 0x4000050, 8, 0x21, 0x10, 4);
    func_02002cfc((vu16 *) 0x4001050, 8, 0x21, 0x10, 8);
    func_0205112c(data_020b8b94, data_ov006_020eda58);
    func_02002300(8);
    *(vu32 *) 0x4000000 &= ~0x38000000;
    *(vu32 *) 0x4000000 &= ~0x7000000;
    setControl((vu16 *) 0x400000A, 0xD08);
    setControl((vu16 *) 0x400000C, 0xE00);
    setControl((vu16 *) 0x400000E, 0xF08);
    setControl((vu16 *) 0x4001008, 0xC00);
    setControl((vu16 *) 0x400100A, 0xD00);
    setControl((vu16 *) 0x400100C, 0xE00);
    setControl((vu16 *) 0x400100E, 0xF00);
    func_02003224(0);
    *(vu32 *) 0x4000014 = 0;
    *(vu32 *) 0x4000018 = 0;
    *(vu32 *) 0x400001C = 0;
    *(vu32 *) 0x4001010 = 0;
    *(vu32 *) 0x4001014 = 0;
    *(vu32 *) 0x4001018 = 0;
    *(vu32 *) 0x400101C = 0;
    setPriority((vu16 *) 0x400000A, 0);
    setPriority((vu16 *) 0x400000C, 1);
    setPriority((vu16 *) 0x400000E, 2);
    setPriority((vu16 *) 0x4000008, 3);
    setPriority((vu16 *) 0x400100A, 0);
    setPriority((vu16 *) 0x400100C, 1);
    setPriority((vu16 *) 0x400100E, 2);
    setPriority((vu16 *) 0x4001008, 3);
    *(vu32 *) 0x4000000 = (*(vu32 *) 0x4000000 & ~0x300010) | 0x10 | 0x200000;
    *(vu32 *) 0x4001000 = (*(vu32 *) 0x4001000 & ~0x300010) | 0x10;
}
