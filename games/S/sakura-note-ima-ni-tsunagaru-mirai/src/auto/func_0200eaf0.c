/* compiler: 2.0/sp2p2 */
/* OS_ResetSystem of the SDK: C, with one assembly block that moves the stack to the end of the DTCM before the jump to
 * the reset code. */
#include "m2c.h"

extern char SDK_IRQ_STACKSIZE[];
void func_0200ecf4(void);
u32 func_0200d050(void);
void func_02015c90(u16 id);
u32 func_0200cc60(u32 mask);
u32 func_0200ccec(u32 mask);
void func_0200f040(u32 channel);
void func_0200eac4(u32 mask);
void func_01ff81e4(void);

static inline s32 IsMultibootChild(void) {
    return *(volatile u16 *) 0x027FFC40 == 2;
}

void func_0200eaf0(u32 parameter) {
    if (IsMultibootChild()) {
        func_0200ecf4();
    }
    func_02015c90((u16) func_0200d050());
    func_0200cc60(0x40000);
    func_0200ccec(0xFFFBFFFF);
    func_0200f040(0);
    func_0200f040(1);
    func_0200f040(2);
    func_0200f040(3);
    *(u32 *) 0x027FFC20 = parameter;
    func_0200eac4(0x10);
    // clang-format off
    asm {
        ldr r0, =0x027e3f80
        ldr r1, =SDK_IRQ_STACKSIZE
        sub r0, r0, r1
        mov sp, r0
    }
    // clang-format on
    func_01ff81e4();
}
