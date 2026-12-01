#include "m2c.h"

extern char data_0206dbac[];
extern char data_0206dbb4[];
extern char data_0206dbbc[];
extern char data_0206dbc4[];
extern char data_0206dbcc[];
extern char data_0206dbd4[];
extern char data_0206dbdc[];
extern char data_0206dbe4[];
extern char data_0206dbf0[];
extern char data_0206dbf8[];
extern char data_0206dc04[];
extern char data_0206dc0c[];
extern char data_0206dc14[];
extern char data_021a7214[];
extern char data_021a7204[];
extern char data_021a7284[];
extern char data_021a7784[];
void func_020414b0(void);
void func_02041514(void);
void func_02041590(void);
void func_02041618(void);
void func_020416a8(void);
void func_020416ac(void);
void func_020416e0(void);
void func_020416f0(void);
void func_02041858(void);
void func_020418f4(void);
void func_020418f8(void);
void func_020419d4(void);
void func_02041a58(void);
void func_02041a68(void);
void func_02041a90(void);
void func_02041ae8(void);
void func_02041b30(void);
void func_02041b78(void);
void func_02041bbc(void);
void func_02041bc8(void);
void func_02041c0c(void);
void func_02041c6c(void);
void func_02041c84(void);
void func_02041f00(void);
void func_0204201c(void);
void func_02042028(void);
void func_02042030(void);
void func_020420ac(void);
void func_020420b0(void);
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020405ec(void) {
    stmdb sp!, {r3, lr}
    ldr r2, =data_0206dbac
    ldr r0, =data_021a7214
    mov r1, #0x0
    str r2, [r0, #0x0]
    str r2, [r0, #0x4]
    str r1, [r0, #0x8]
    bl func_02041618
    ldr r0, =data_021a7204+0x10
    bl func_02041590
    mov r3, #0x0
    ldr ip, =data_021a7784
    mov r2, r3
L_02040648:
    str r2, [ip, #0x20]
    swpb r0, r2, [ip]
    add r1, ip, #0x10
    add r3, r3, #0x1
    cmp r3, #0x40
    swpb r0, r2, [r1]
    add ip, ip, #0x24
    blt L_02040648
    ldr r0, =data_0206dbb4
    ldr r1, =data_0206dbbc
    ldr r2, =func_020416a8
    bl func_02041514
    ldr r0, =data_0206dbc4
    ldr r1, =data_0206dbbc
    ldr r2, =func_020416ac
    bl func_02041514
    ldr r0, =data_0206dbcc
    ldr r1, =data_0206dbbc
    ldr r2, =func_020416e0
    bl func_02041514
    ldr r0, =data_0206dbc4
    ldr r1, =data_0206dbd4
    ldr r2, =func_020416f0
    bl func_02041514
    ldr r0, =data_0206dbcc
    ldr r1, =data_0206dbd4
    ldr r2, =func_02041858
    bl func_02041514
    ldr r0, =data_0206dbdc
    ldr r1, =data_0206dbd4
    ldr r2, =func_020418f4
    bl func_02041514
    ldr r0, =data_0206dbe4
    ldr r1, =data_0206dbd4
    ldr r2, =func_020418f8
    bl func_02041514
    ldr r0, =data_0206dbd4
    ldr r2, =func_02041a68
    mov r1, r0
    bl func_02041514
    ldr r0, =data_0206dbd4
    ldr r1, =data_0206dbac
    ldr r2, =func_02041ae8
    bl func_02041514
    ldr r0, =data_0206dbbc
    ldr r1, =data_0206dbac
    ldr r2, =func_02041a90
    bl func_02041514
    ldr r0, =data_0206dbd4
    ldr r1, =data_0206dbf0
    ldr r2, =func_02041b30
    bl func_02041514
    ldr r0, =data_0206dbd4
    ldr r1, =data_0206dbbc
    ldr r2, =func_02041b78
    bl func_02041514
    ldr r0, =data_0206dbf8
    ldr r1, =data_0206dbd4
    ldr r2, =func_020419d4
    bl func_02041514
    ldr r0, =data_0206dc04
    ldr r1, =data_0206dbf8
    ldr r2, =func_02041a58
    bl func_02041514
    mov r3, #0x0
    ldr r2, =data_021a7284
    mov r1, r3
L_02040754:
    str r1, [r2, #0x10]
    add r3, r3, #0x1
    swpb r0, r1, [r2]
    cmp r3, #0x40
    add r2, r2, #0x14
    blt L_02040754
    ldr r0, =data_0206dbc4
    ldr r1, =func_02041bbc
    bl func_020414b0
    ldr r0, =data_0206dbd4
    ldr r1, =func_02041c0c
    bl func_020414b0
    ldr r0, =data_0206dbcc
    ldr r1, =func_0204201c
    bl func_020414b0
    ldr r0, =data_0206dbdc
    ldr r1, =func_02042028
    bl func_020414b0
    ldr r0, =data_0206dbe4
    ldr r1, =func_02042030
    bl func_020414b0
    ldr r0, =data_0206dc04
    ldr r1, =func_020420b0
    bl func_020414b0
    ldr r0, =data_0206dbbc
    ldr r1, =func_02041c6c
    bl func_020414b0
    ldr r0, =data_0206dbb4
    ldr r1, =func_02041bc8
    bl func_020414b0
    ldr r0, =data_0206dc0c
    ldr r1, =func_02041f00
    bl func_020414b0
    ldr r0, =data_0206dbf8
    ldr r1, =func_02041c84
    bl func_020414b0
    ldr r0, =data_0206dc14
    ldr r1, =func_020420ac
    bl func_020414b0
    ldmia sp!, {r3, pc}
}
// clang-format on
