#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02004308();
extern void func_0204f468();
extern void func_02051a20();
extern char data_02069414[];
extern char data_0206941c[];
extern char data_02069434[];
extern char data_02069440[];
extern char data_02069448[];
extern char data_02069450[];
extern char data_02069458[];
extern char data_02069460[];
extern char data_02069468[];
extern char data_02069470[];
extern char data_02069478[];
extern char data_02069484[];
extern char data_02069490[];
extern char data_0206949c[];
extern char data_020694a4[];
extern char data_020694ac[];
extern char data_020694b4[];
extern char data_020694c0[];
extern char data_020694cc[];
extern char data_020694d8[];
extern char data_020694e8[];
extern char data_020694f4[];
extern char data_02069504[];
extern char data_02069510[];
extern char data_02069520[];
extern char data_0206952c[];
extern char data_0206953c[];
extern char data_02069544[];
extern char data_02069550[];
extern char data_0206955c[];
extern char data_02069568[];
extern char data_02069574[];
extern char data_02069584[];
extern char data_0206958c[];
extern char data_02069598[];
extern char data_020695a4[];
extern char data_020695b0[];
extern char data_020695bc[];
extern char data_020695c4[];
extern char data_020695cc[];
extern char data_020695d8[];
extern char data_020695e0[];
extern char data_020695f4[];
extern char data_02069608[];
extern char data_0206961c[];
extern char data_0206962c[];
extern char data_02069634[];
extern char data_02069640[];
extern char data_02069648[];
extern char data_02069654[];
extern char data_02069660[];
extern char data_02069668[];
extern char data_02069674[];
extern char data_02069684[];
extern char data_02069690[];
extern char data_0206969c[];
extern char data_020696a8[];
extern char data_020696b4[];
extern char data_020696bc[];
extern char data_020696d4[];
extern char data_020696ec[];
extern char data_020696f4[];
extern char data_0206970c[];
extern char data_0206e7c8[];
// clang-format off
asm void func_02003030(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x8
    mov r8, r0
    ldr r0, [r1, #0xc]
    mov r7, r2
    mov r6, r3
    bl func_02004308
    mov r5, r0
    ldr r0, =data_0206e7c8
    mov r1, #0x0
    swpb r1, r1, [r0]
    cmp r8, #0x6
    addls pc, pc, r8, lsl #0x2
    b L_02003440
L_02003090:
    b L_02003420
    b L_02003418
    b L_020030ec
    b L_020030c4
    b L_020030ec
    b L_020030ac
    b L_020030ec
L_020030ac:
    ldr r1, =data_0206941c
    mov r2, r5
    bl func_0204f468
    add sp, sp, #0x8
    ldr r0, =data_0206e7c8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_020030c4:
    ldr r4, [sp, #0x20]
    str r6, [sp, #0x0]
    ldr r1, =data_02069434
    mov r2, r5
    mov r3, r7
    str r4, [sp, #0x4]
    bl func_0204f468
    add sp, sp, #0x8
    ldr r0, =data_0206e7c8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_020030ec:
    cmp r7, #0x36
    addls pc, pc, r7, lsl #0x2
    b L_0200338c
L_020030f8:
    b L_020031d4
    b L_020031dc
    b L_020031e4
    b L_020031ec
    b L_020031f4
    b L_020031fc
    b L_02003204
    b L_0200320c
    b L_02003214
    b L_0200321c
    b L_02003224
    b L_02003234
    b L_0200322c
    b L_0200323c
    b L_0200333c
    b L_02003344
    b L_0200334c
    b L_02003354
    b L_0200335c
    b L_02003364
    b L_0200336c
    b L_02003374
    b L_0200337c
    b L_02003384
    b L_02003244
    b L_0200324c
    b L_02003254
    b L_0200325c
    b L_02003264
    b L_0200326c
    b L_02003274
    b L_0200327c
    b L_02003284
    b L_0200328c
    b L_02003294
    b L_0200329c
    b L_020032a4
    b L_020032ac
    b L_020032b4
    b L_020032bc
    b L_020032c4
    b L_020032cc
    b L_020032d4
    b L_020032dc
    b L_020032e4
    b L_020032ec
    b L_020032f4
    b L_020032fc
    b L_02003304
    b L_0200330c
    b L_02003314
    b L_0200331c
    b L_02003324
    b L_0200332c
    b L_02003334
L_020031d4:
    ldr r4, =data_02069414
    b L_0200339c
L_020031dc:
    ldr r4, =data_02069440
    b L_0200339c
L_020031e4:
    ldr r4, =data_02069448
    b L_0200339c
L_020031ec:
    ldr r4, =data_02069450
    b L_0200339c
L_020031f4:
    ldr r4, =data_02069458
    b L_0200339c
L_020031fc:
    ldr r4, =data_02069460
    b L_0200339c
L_02003204:
    ldr r4, =data_02069468
    b L_0200339c
L_0200320c:
    ldr r4, =data_02069470
    b L_0200339c
L_02003214:
    ldr r4, =data_02069478
    b L_0200339c
L_0200321c:
    ldr r4, =data_02069484
    b L_0200339c
L_02003224:
    ldr r4, =data_02069490
    b L_0200339c
L_0200322c:
    ldr r4, =data_0206949c
    b L_0200339c
L_02003234:
    ldr r4, =data_020694a4
    b L_0200339c
L_0200323c:
    ldr r4, =data_020694ac
    b L_0200339c
L_02003244:
    ldr r4, =data_020694b4
    b L_0200339c
L_0200324c:
    ldr r4, =data_020694c0
    b L_0200339c
L_02003254:
    ldr r4, =data_020694cc
    b L_0200339c
L_0200325c:
    ldr r4, =data_020694d8
    b L_0200339c
L_02003264:
    ldr r4, =data_020694e8
    b L_0200339c
L_0200326c:
    ldr r4, =data_020694f4
    b L_0200339c
L_02003274:
    ldr r4, =data_02069504
    b L_0200339c
L_0200327c:
    ldr r4, =data_02069510
    b L_0200339c
L_02003284:
    ldr r4, =data_02069520
    b L_0200339c
L_0200328c:
    ldr r4, =data_0206952c
    b L_0200339c
L_02003294:
    ldr r4, =data_0206953c
    b L_0200339c
L_0200329c:
    ldr r4, =data_02069544
    b L_0200339c
L_020032a4:
    ldr r4, =data_02069550
    b L_0200339c
L_020032ac:
    ldr r4, =data_0206955c
    b L_0200339c
L_020032b4:
    ldr r4, =data_02069568
    b L_0200339c
L_020032bc:
    ldr r4, =data_02069574
    b L_0200339c
L_020032c4:
    ldr r4, =data_02069584
    b L_0200339c
L_020032cc:
    ldr r4, =data_0206958c
    b L_0200339c
L_020032d4:
    ldr r4, =data_02069598
    b L_0200339c
L_020032dc:
    ldr r4, =data_020695a4
    b L_0200339c
L_020032e4:
    ldr r4, =data_020695b0
    b L_0200339c
L_020032ec:
    ldr r4, =data_020695bc
    b L_0200339c
L_020032f4:
    ldr r4, =data_020695c4
    b L_0200339c
L_020032fc:
    ldr r4, =data_020695cc
    b L_0200339c
L_02003304:
    ldr r4, =data_020695d8
    b L_0200339c
L_0200330c:
    ldr r4, =data_020695e0
    b L_0200339c
L_02003314:
    ldr r4, =data_020695f4
    b L_0200339c
L_0200331c:
    ldr r4, =data_02069608
    b L_0200339c
L_02003324:
    ldr r4, =data_0206961c
    b L_0200339c
L_0200332c:
    ldr r4, =data_0206962c
    b L_0200339c
L_02003334:
    ldr r4, =data_02069634
    b L_0200339c
L_0200333c:
    ldr r4, =data_02069640
    b L_0200339c
L_02003344:
    ldr r4, =data_02069648
    b L_0200339c
L_0200334c:
    ldr r4, =data_02069654
    b L_0200339c
L_02003354:
    ldr r4, =data_02069660
    b L_0200339c
L_0200335c:
    ldr r4, =data_02069668
    b L_0200339c
L_02003364:
    ldr r4, =data_02069674
    b L_0200339c
L_0200336c:
    ldr r4, =data_02069684
    b L_0200339c
L_02003374:
    ldr r4, =data_02069690
    b L_0200339c
L_0200337c:
    ldr r4, =data_0206969c
    b L_0200339c
L_02003384:
    ldr r4, =data_020696a8
    b L_0200339c
L_0200338c:
    bl func_02051a20
    add sp, sp, #0x8
    ldr r0, =data_02069414
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_0200339c:
    cmp r8, #0x2
    beq L_020033d4
    cmp r8, #0x4
    beq L_020033f8
    cmp r8, #0x6
    bne L_02003444
    ldr r0, =data_0206e7c8
    ldr r1, =data_020696b4
    mov r2, r5
    mov r3, r4
    bl func_0204f468
    add sp, sp, #0x8
    ldr r0, =data_0206e7c8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_020033d4:
    ldr r0, =data_0206e7c8
    ldr r1, =data_020696bc
    mov r2, r5
    mov r3, r5
    str r4, [sp, #0x0]
    bl func_0204f468
    add sp, sp, #0x8
    ldr r0, =data_0206e7c8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_020033f8:
    ldr r0, =data_0206e7c8
    ldr r1, =data_020696d4
    mov r2, r5
    mov r3, r4
    bl func_0204f468
    add sp, sp, #0x8
    ldr r0, =data_0206e7c8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_02003418:
    ldr r4, =data_020696ec
    b L_02003444
L_02003420:
    ldr r1, =data_020696f4
    mov r2, r5
    mov r3, r5
    str r7, [sp, #0x0]
    bl func_0204f468
    add sp, sp, #0x8
    ldr r0, =data_0206e7c8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_02003440:
    bl func_02051a20
L_02003444:
    ldr r0, =data_0206e7c8
    ldr r1, =data_0206970c
    mov r2, r5
    mov r3, r5
    str r4, [sp, #0x0]
    bl func_0204f468
    ldr r0, =data_0206e7c8
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
