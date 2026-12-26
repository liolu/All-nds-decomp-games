/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef volatile u16 vu16; // hardware registers
typedef volatile u32 vu32; // hardware registers
typedef struct {
    s32 w[10];
} Desc;
extern void *data_020b8b94;
extern const Desc data_ov007_020c1d3c;
extern void func_020017a4(int, int, int);
extern void func_0200180c(int);
extern void func_02002cfc(vu16 *, int, int, int, int);
extern int func_0205112c(void *, void *);
extern void func_02075f74(int, int);

static inline void setVisible(vu32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}
static inline void setControl(vu16 *reg, int value) {
    *reg = (*reg & 0x43) | value;
}
static inline void setPriority(vu16 *reg, int priority) {
    *reg = (*reg & ~3) | priority;
}

void func_ov007_020be1dc(void) {
    func_020017a4(1, 5, 0);
    func_0200180c(0);
    setVisible((vu32 *) 0x4000000, 0xE);
    setVisible((vu32 *) 0x4001000, 2);
    {
        Desc desc = data_ov007_020c1d3c;
        func_0205112c(data_020b8b94, &desc);
    }
    func_02075f74(8, 0x10);
    setControl((vu16 *) 0x400100A, 4);
    *(vu32 *) 0x4000010 = 0;
    *(vu32 *) 0x4000014 = 0;
    *(vu32 *) 0x4001010 = 0;
    *(vu32 *) 0x4001014 = 0;
    *(vu32 *) 0x4001018 = 0;
    setPriority((vu16 *) 0x4000008, 0);
    setPriority((vu16 *) 0x400000A, 1);
    setPriority((vu16 *) 0x400000C, 2);
    setPriority((vu16 *) 0x400000E, 3);
    setPriority((vu16 *) 0x4001008, 0);
    setPriority((vu16 *) 0x400100A, 1);
    setPriority((vu16 *) 0x400100C, 2);
    setPriority((vu16 *) 0x400100E, 3);
    *(vu32 *) 0x4000000 &= ~0x38000000;
    *(vu32 *) 0x4000000 &= ~0x7000000;
    func_02002cfc((vu16 *) 0x4001050, 2, 0x3D, 0x1F, 0);
}
