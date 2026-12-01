#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201194c();
extern void func_02022290();
extern void func_0204c188();
extern void func_02051840();
extern char data_0206e64c[];
extern char data_0206e650[];
extern char data_02086ce8[];
// clang-format off
asm void func_0200a810(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_02086ce8
    ldr r3, =data_0206e650
    mov lr, #0xb6
    ldr r2, =data_0206e64c
    add r1, r0, #0x1
    mov ip, #0x0
    swpb r0, lr, [r3]
    swpb r0, lr, [r2]
    swpb r0, ip, [r1]
    bl func_02051840
    ldr r1, =0x4001000
    ldr r0, [r1, #0x0]
    orr r0, r0, #0x10000
    str r0, [r1, #0x0]
    bl func_0204c188
    mvn r0, #0xf
    mov r1, #0x1e
    mov r2, #0x3
    bl func_02022290
    bl func_0201194c
    ldmfd sp!, {r3, pc}
}
// clang-format on
