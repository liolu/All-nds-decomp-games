#include "m2c.h"

void func_01ff9c1c(void);
u32 func_020c130c(u32 mask);
u32 func_020c1280(u32 mask);
s32 func_020c1670(void);
void func_020c2f68(u16 data);
void func_020c31b4(void);
void func_020c3500(u32 channel);
void func_020ca534(u16 lock);

static inline s32 IsMultiBootChild(void) {
    return *(u16 *) 0x027FFC40 == 2 ? 1 : 0;
}

/* ASM: OS_ResetSystem. The end is an assembly block in the original: small constants are read from the literal pool
 * and the stack pointer is moved, which C cannot express. */
void func_020c2f94(u32 parameter) {
    if (IsMultiBootChild()) {
        func_020c31b4();
    }
    func_020ca534((u16) func_020c1670());
    // clang-format off
    asm {
        ldr r0, =0
        bl func_020c3500
        ldr r0, =1
        bl func_020c3500
        ldr r0, =2
        bl func_020c3500
        ldr r0, =3
        bl func_020c3500
        ldr r0, =0x40000
        bl func_020c1280
        ldr r0, =0xffffffff
        bl func_020c130c
        ldr r1, =0x027ffc20
        ldr r0, =0x10
        str parameter, [r1]
        bl func_020c2f68
        ldr r0, =0x027e3f80
        ldr r1, =0x800
        sub r0, r0, r1
        mov sp, r0
        bl func_01ff9c1c
    }
    // clang-format on
}
