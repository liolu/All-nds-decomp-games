#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020015c8();
extern void func_020015e4();
extern void func_0200162c();
extern void func_02002b54();
extern void func_02003e5c();
extern void func_02004b1c();
extern void func_02014cc8();
extern void func_02014e0c();
extern void func_02014e7c();
extern void func_020219b0();
extern void func_02022290();
extern void func_020223c0();
extern void func_020226ec();
extern void func_02022c08();
extern void func_02022cf8();
extern void func_02024ee0();
extern void func_02027ff4();
extern void func_0202fc70();
extern void func_0203001c();
extern void func_02030f18();
extern void func_020314a8();
extern void func_020321c4();
extern void func_02032514();
extern void func_02032ba0();
extern void func_0203308c();
extern void func_020338e8();
extern void func_020352b4();
extern void func_0203a26c();
extern void func_0203b944();
extern void func_0203b958();
extern void func_0203cd04();
extern void func_0203cd34();
extern void func_0203cf20();
extern void func_0203cf44();
extern void func_0203cfc8();
extern void func_0203d070();
extern void func_0203d470();
extern void func_0203fe8c();
extern void func_0203ff44();
extern void func_020401c0();
extern void func_02043fa8();
extern void func_0204d5d8();
extern void func_0204f468();
extern void func_02051840();
extern void func_02059164();
extern char data_02064060[];
extern char data_0206b8f8[];
extern char data_0206babc[];
extern char data_0206bac0[];
extern char data_0206bac4[];
extern char data_0206bac8[];
extern char data_0206baf4[];
extern char data_0206bafc[];
extern char data_0206bb04[];
extern char data_0206bb1c[];
extern char data_0206c1a0[];
extern char data_0206c1bc[];
extern char data_0206c1d8[];
extern char data_0206c1f8[];
extern char data_0206c200[];
extern char data_0206c210[];
extern char data_0206c214[];
extern char data_0206c220[];
extern char data_0206c230[];
extern char data_0206c238[];
extern char data_0206c240[];
extern char data_0206e660[];
extern char data_0206e670[];
extern char data_0206e678[];
extern char data_0206e684[];
extern char data_0206e6b4[];
extern char data_02086ae8[];
extern char data_020877b0[];
extern char data_02087818[];
extern char data_0208784c[];
extern char data_02087880[];
extern char data_020878b4[];
extern char data_020878e8[];
extern char data_02087930[];
extern char data_02087978[];
extern char data_020879c0[];
extern char data_02087a08[];
extern char data_02087a50[];
extern char data_02087a98[];
extern char data_02087ae0[];
extern char data_02087b28[];
extern char data_02087b70[];
extern char data_02087bb8[];
extern char data_02087c00[];
extern char data_02087c48[];
extern char data_02087c90[];
extern char data_02087cd8[];
extern char data_02087d20[];
extern char data_02087d68[];
extern char data_020b8b24[];
extern char data_020b8b4c[];
extern char data_020b8b74[];
extern char data_020b8b9c[];
extern char func_0202527c[];
extern char func_020253f4[];
extern char func_02025610[];
// clang-format off
asm void func_02022f0c(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x30
    bl func_02051840
    bl func_0203cd04
    mov r0, #0x5
    bl func_020219b0
    mov r3, #0x4000000
    ldr r0, [r3, #0x0]
    add r4, r3, #0x1000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1100
    str r0, [r3, #0x0]
    ldr r1, [r4, #0x0]
    ldr r0, =data_0206c1a0
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1900
    str r1, [r4, #0x0]
    ldr r2, [r3, #0x0]
    ldr r1, =data_0206e670
    bic r2, r2, #0xe000
    str r2, [r3, #0x0]
    ldr r3, [r4, #0x0]
    ldr r2, =data_0206e684
    bic r3, r3, #0xe000
    str r3, [r4, #0x0]
    ldr r3, =data_0206e678
    bl func_02030f18
    ldr r0, =data_0206c1bc
    ldr r1, =data_0206e660
    ldr r2, =data_0206e684
    ldr r3, =data_0206e678
    bl func_02030f18
    mov r0, #0xc
    str r0, [sp, #0x0]
    mov r2, #0x0
    str r2, [sp, #0x4]
    str r2, [sp, #0x8]
    str r2, [sp, #0xc]
    mov r0, #0x1
    mov r1, #0x3
    mov r3, r2
    bl func_0203cf44
    mov r0, #0xe
    str r0, [sp, #0x0]
    mov r0, #0x4
    str r0, [sp, #0x4]
    mov r0, #0x2
    str r0, [sp, #0x8]
    mov r1, r0
    mov r2, #0x0
    mov r3, #0x1
    bl func_0203cfc8
    mov r0, #0xd
    str r0, [sp, #0x0]
    mov r0, #0x2
    str r0, [sp, #0x4]
    mov r1, #0x1
    str r1, [sp, #0x8]
    mov r0, #0x0
    mov r2, r0
    mov r3, r1
    bl func_0203cfc8
    mov r0, #0xc
    str r0, [sp, #0x0]
    mov r2, #0x0
    str r2, [sp, #0x4]
    str r2, [sp, #0x8]
    str r2, [sp, #0xc]
    mov r0, #0x4
    mov r1, #0x7
    mov r3, r2
    bl func_0203cf44
    mov r0, #0xe
    str r0, [sp, #0x0]
    mov r1, #0x4
    str r1, [sp, #0x4]
    mov r0, #0x3
    mov r2, #0x0
    mov r3, #0x1
    str r0, [sp, #0x8]
    bl func_0203cfc8
    mov r0, #0x2
    bl func_0203cf20
    mov r1, r0
    mov r4, #0xf
    ldr r0, =0x4000050
    mov r2, #0x1
    mov r3, #0x0
    str r4, [sp, #0x0]
    bl func_0204d5d8
    ldr r2, =0x4000008
    ldr r0, =data_020b8b4c
    ldrh r1, [r2, #0x0]
    bic r1, r1, #0x3
    orr r1, r1, #0x3
    strh r1, [r2, #0x0]
    bl func_0203d070
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x28]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0xa0]
    bl func_0203cd34
    mov r0, #0x0
    bl func_0203b944
    mov r0, #0x0
    bl func_0203b958
    mov r0, #0x1
    bl func_0203b944
    mov r0, #0x0
    bl func_0203b958
    bl func_02027ff4
    mov r1, #0x0
    ldr r0, =0x4000050
    strh r1, [r0, #0x0]
    add r0, r0, #0x1000
    strh r1, [r0, #0x0]
    bl func_020314a8
    bl func_020321c4
    bl func_02032514
    bl func_0203a26c
    bl func_02032ba0
    bl func_0203308c
    mov r0, #0x1
    mov r1, #0x3f
    mov r2, r0
    mov r3, #0x1f
    bl func_020352b4
    ldr r0, =data_0206e684
    bl func_020338e8
    bl func_020015e4
    mov r0, #0x7
    bl func_0200162c
    bl func_02002b54
    bl func_020015c8
    ldr r1, =0x4001000
    mov r0, #0x4000000
    ldr r1, [r1, #0x0]
    ldr r0, [r0, #0x0]
    and r1, r1, #0x1f00
    mov r3, r1, lsr #0x8
    and r0, r0, #0x1f00
    mov r2, r0, lsr #0x8
    mov r0, #0x0
    str r0, [sp, #0x0]
    mov r1, #0x3
    bl func_0202fc70
    bl func_02024ee0
    bl func_0203001c
    ldr r4, =data_020b8b9c
    ldr r0, =data_0206c1d8
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    ldr r0, =data_02087818
    bl func_020223c0
    ldr r0, =data_020878b4
    bl func_020223c0
    ldr r0, =data_02087880
    bl func_020223c0
    ldr r0, =data_0208784c
    bl func_020223c0
    ldr r1, =func_0202527c
    mov r0, #0x0
    str r1, [sp, #0x0]
    str r0, [sp, #0x4]
    ldr r2, =data_0206bafc
    ldr r3, =data_0206bb1c
    ldrb r2, [r2, #0x0]
    ldrb r3, [r3, #0x0]
    ldr r0, =data_02087930
    ldr r1, =data_02087818
    bl func_02022c08
    ldr r1, =data_0206bb04
    ldr r2, =data_0206bb1c
    ldrb r3, [r1, #0x0]
    ldr r1, =data_0206bafc
    ldr r0, =data_02087930
    str r3, [sp, #0x0]
    ldr r3, =data_0206baf4
    ldrb r1, [r1, #0x0]
    ldrb r2, [r2, #0x0]
    ldrb r3, [r3, #0x0]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0x0
    str r2, [r0, #0x1a4]
    ldr r1, =func_0202527c
    ldr r3, =data_0206bb1c
    stmia sp, {r1, r2}
    ldr r2, =data_0206bafc
    ldrb r3, [r3, #0x1]
    ldrb r2, [r2, #0x1]
    ldr r0, =data_02087a98
    ldr r1, =data_02087818
    bl func_02022c08
    ldr r1, =data_0206bb04
    ldr r2, =data_0206bb1c
    ldrb r3, [r1, #0x1]
    ldr r1, =data_0206bafc
    ldr r0, =data_02087a98
    str r3, [sp, #0x0]
    ldr r3, =data_0206baf4
    ldrb r1, [r1, #0x1]
    ldrb r2, [r2, #0x1]
    ldrb r3, [r3, #0x1]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0x1
    str r2, [r0, #0x30c]
    ldr r1, =func_0202527c
    mov r0, #0x0
    str r1, [sp, #0x0]
    str r0, [sp, #0x4]
    ldr r2, =data_0206bafc
    ldr r3, =data_0206bb1c
    ldrb r2, [r2, #0x2]
    ldrb r3, [r3, #0x2]
    ldr r0, =data_02087d68
    ldr r1, =data_02087818
    bl func_02022c08
    ldr r1, =data_0206bb04
    ldr r2, =data_0206bb1c
    ldrb r3, [r1, #0x2]
    ldr r1, =data_0206bafc
    ldr r0, =data_02087d68
    str r3, [sp, #0x0]
    ldr r3, =data_0206baf4
    ldrb r1, [r1, #0x2]
    ldrb r2, [r2, #0x2]
    ldrb r3, [r3, #0x2]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0x2
    ldr r1, =func_0202527c
    str r2, [r0, #0x5dc]
    str r1, [sp, #0x0]
    mov r0, #0x0
    ldr r1, =data_0206bafc
    str r0, [sp, #0x4]
    ldr r0, =data_0206bb1c
    ldrb r2, [r1, #0x3]
    ldrb r3, [r0, #0x3]
    ldr r0, =data_02087c90
    ldr r1, =data_02087818
    bl func_02022c08
    ldr r0, =data_0206bb04
    ldr r1, =data_0206bafc
    ldrb r3, [r0, #0x3]
    ldr r2, =data_0206bb1c
    ldr r0, =data_0206baf4
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x3]
    ldrb r2, [r2, #0x3]
    ldrb r3, [r0, #0x3]
    ldr r0, =data_02087c90
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0x3
    ldr r1, =func_0202527c
    str r2, [r0, #0x504]
    str r1, [sp, #0x0]
    mov r0, #0x0
    ldr r1, =data_0206bafc
    str r0, [sp, #0x4]
    ldr r0, =data_0206bb1c
    ldrb r2, [r1, #0x4]
    ldrb r3, [r0, #0x4]
    ldr r0, =data_02087b28
    ldr r1, =data_02087818
    bl func_02022c08
    ldr r0, =data_0206bb04
    ldr r1, =data_0206bafc
    ldrb r3, [r0, #0x4]
    ldr r0, =data_02087b28
    ldr r2, =data_0206bb1c
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x4]
    ldrb r2, [r2, #0x4]
    ldr r3, =data_0206baf4
    ldrb r3, [r3, #0x4]
    bl func_020226ec
    mov r2, #0x4
    ldr r0, =data_020877b0
    ldr r1, =func_0202527c
    str r2, [r0, #0x39c]
    str r1, [sp, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x4]
    ldr r0, =data_02087bb8
    ldr r1, =data_02087818
    ldr r2, =data_0206bafc
    ldr r3, =data_0206bb1c
    ldrb r2, [r2, #0x5]
    ldrb r3, [r3, #0x5]
    bl func_02022c08
    ldr r1, =data_0206bb04
    ldr r0, =data_02087bb8
    ldrb r3, [r1, #0x5]
    ldr r1, =data_0206bafc
    ldr r2, =data_0206bb1c
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x5]
    ldrb r2, [r2, #0x5]
    ldr r3, =data_0206baf4
    ldrb r3, [r3, #0x5]
    bl func_020226ec
    mov r2, #0x5
    ldr r0, =data_020877b0
    ldr r1, =func_0202527c
    str r2, [r0, #0x42c]
    str r1, [sp, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x4]
    ldr r0, =data_02087c48
    ldr r1, =data_02087818
    ldr r2, =data_0206bafc
    ldr r3, =data_0206bb1c
    ldrb r2, [r2, #0x6]
    ldrb r3, [r3, #0x6]
    bl func_02022c08
    ldr r1, =data_0206bb04
    ldr r0, =data_02087c48
    ldrb r3, [r1, #0x6]
    ldr r1, =data_0206bafc
    ldr r2, =data_0206bb1c
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x6]
    ldrb r2, [r2, #0x6]
    ldr r3, =data_0206baf4
    ldrb r3, [r3, #0x6]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0x6
    ldr r1, =func_0202527c
    str r2, [r0, #0x4bc]
    str r1, [sp, #0x0]
    mov r0, #0x0
    ldr r1, =data_0206bafc
    str r0, [sp, #0x4]
    ldr r0, =data_0206bb1c
    ldrb r2, [r1, #0x7]
    ldrb r3, [r0, #0x7]
    ldr r0, =data_02087cd8
    ldr r1, =data_02087818
    bl func_02022c08
    ldr r0, =data_0206baf4
    ldr r1, =data_0206bafc
    ldrb r3, [r0, #0x7]
    ldr r2, =data_0206bb1c
    ldr r0, =data_02087cd8
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x7]
    ldrb r2, [r2, #0x7]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0xa
    ldr r1, =func_020253f4
    str r2, [r0, #0x54c]
    str r1, [sp, #0x0]
    mov r0, #0x0
    ldr r1, =data_0206bac8
    str r0, [sp, #0x4]
    ldr r0, =data_0206bac0
    ldrb r2, [r1, #0x0]
    ldrb r3, [r0, #0x0]
    ldr r0, =data_02087a50
    ldr r1, =data_020878b4
    bl func_02022c08
    ldr r0, =data_0206bac4
    ldr r1, =data_0206bac8
    ldrb r3, [r0, #0x0]
    ldr r0, =data_02087a50
    ldr r2, =data_0206bac0
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x0]
    ldrb r2, [r2, #0x0]
    ldr r3, =data_0206babc
    ldrb r3, [r3, #0x0]
    bl func_020226ec
    mov r2, #0xc
    ldr r0, =data_020877b0
    ldr r1, =func_020253f4
    str r2, [r0, #0x2c4]
    str r1, [sp, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x4]
    ldr r0, =data_02087978
    ldr r1, =data_020878b4
    ldr r2, =data_0206bac8
    ldr r3, =data_0206bac0
    ldrb r2, [r2, #0x1]
    ldrb r3, [r3, #0x1]
    bl func_02022c08
    ldr r1, =data_0206bac4
    ldr r0, =data_02087978
    ldrb r3, [r1, #0x1]
    ldr r1, =data_0206bac8
    ldr r2, =data_0206bac0
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x1]
    ldrb r2, [r2, #0x1]
    ldr r3, =data_0206babc
    ldrb r3, [r3, #0x1]
    bl func_020226ec
    mov r2, #0xd
    ldr r0, =data_020877b0
    ldr r1, =func_020253f4
    str r2, [r0, #0x1ec]
    str r1, [sp, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x4]
    ldr r0, =data_02087c00
    ldr r1, =data_020878b4
    ldr r2, =data_0206bac8
    ldr r3, =data_0206bac0
    ldrb r2, [r2, #0x2]
    ldrb r3, [r3, #0x2]
    bl func_02022c08
    ldr r1, =data_0206bac4
    ldr r0, =data_02087c00
    ldrb r3, [r1, #0x2]
    ldr r1, =data_0206bac8
    ldr r2, =data_0206bac0
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x2]
    ldrb r2, [r2, #0x2]
    ldr r3, =data_0206babc
    ldrb r3, [r3, #0x2]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0xe
    str r2, [r0, #0x474]
    ldr r1, =func_020253f4
    mov r0, #0x0
    str r1, [sp, #0x0]
    str r0, [sp, #0x4]
    ldr r1, =data_0206bac8
    ldr r0, =data_0206bac0
    ldrb r2, [r1, #0x3]
    ldrb r3, [r0, #0x3]
    ldr r0, =data_020878e8
    ldr r1, =data_020878b4
    bl func_02022c08
    ldr r0, =data_0206bac4
    ldr r1, =data_0206bac8
    ldrb r3, [r0, #0x3]
    ldr r2, =data_0206bac0
    ldr r0, =data_0206babc
    str r3, [sp, #0x0]
    ldrb r3, [r0, #0x3]
    ldrb r1, [r1, #0x3]
    ldrb r2, [r2, #0x3]
    ldr r0, =data_020878e8
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r1, #0xf
    str r1, [r0, #0x15c]
    ldr r2, =func_020253f4
    ldr r0, =data_02087b70
    str r2, [sp, #0x0]
    mov r4, #0x0
    ldr r1, =data_020878b4
    mov r2, #0x40
    mov r3, #0x4c
    str r4, [sp, #0x4]
    bl func_02022c08
    mov r1, #0x20
    str r1, [sp, #0x0]
    ldr r0, =data_02087b70
    mov r1, #0x40
    mov r2, #0x4c
    mov r3, #0x80
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0x11
    str r2, [r0, #0x3e4]
    ldr r1, =func_020253f4
    mov r0, r4
    str r1, [sp, #0x0]
    str r0, [sp, #0x4]
    ldr r0, =data_02087d20
    ldr r1, =data_020878b4
    mov r2, #0x9
    mov r3, #0x9c
    bl func_02022c08
    ldr r1, =data_0206baf4
    ldr r2, =data_0206bb1c
    ldrb r3, [r1, #0x7]
    ldr r1, =data_0206bafc
    ldr r0, =data_02087d20
    str r3, [sp, #0x0]
    ldrb r1, [r1, #0x7]
    ldrb r2, [r2, #0x7]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r2, #0x9
    str r2, [r0, #0x594]
    ldr r1, =func_02025610
    mov r0, r4
    str r1, [sp, #0x0]
    str r0, [sp, #0x4]
    ldr r0, =data_02087ae0
    ldr r1, =data_0208784c
    mov r2, #0x20
    mov r3, #0x87
    bl func_02022c08
    mov r3, #0x40
    ldr r0, =data_02087ae0
    mov r1, #0x20
    mov r2, #0x87
    str r3, [sp, #0x0]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r1, #0x12
    str r1, [r0, #0x354]
    ldr r2, =func_02025610
    ldr r0, =data_020879c0
    str r2, [sp, #0x0]
    ldr r1, =data_0208784c
    mov r2, #0x60
    mov r3, #0x87
    str r4, [sp, #0x4]
    bl func_02022c08
    mov r3, #0x40
    ldr r0, =data_020879c0
    mov r1, #0x60
    mov r2, #0x87
    str r3, [sp, #0x0]
    bl func_020226ec
    ldr r0, =data_020877b0
    mov r1, #0x13
    str r1, [r0, #0x234]
    ldr r2, =func_02025610
    ldr r0, =data_02087a08
    str r2, [sp, #0x0]
    ldr r1, =data_0208784c
    mov r2, #0xa0
    mov r3, #0x87
    str r4, [sp, #0x4]
    bl func_02022c08
    mov r3, #0x40
    ldr r0, =data_02087a08
    mov r1, #0xa0
    mov r2, #0x87
    str r3, [sp, #0x0]
    bl func_020226ec
    ldr r1, =data_020877b0
    mov r2, #0xb
    str r2, [r1, #0x27c]
    ldr r0, =data_02087a98
    ldr r1, =data_02087c48
    mov r2, #0x4
    bl func_02022cf8
    ldr r0, =data_0206e6b4
    ldrb r0, [r0, #0x1e]
    tst r0, #0x1
    beq L_02023818
    ldr r0, =data_02087930
    ldr r1, =data_02087cd8
    mov r2, #0x5
    mov r4, #0x1
    bl func_02022cf8
    ldr r0, =data_02087930
    ldr r1, =data_02087c48
    mov r2, #0x4
    bl func_02022cf8
L_02023818:
    ldr r0, =data_0206e6b4
    ldrb r0, [r0, #0x1e]
    tst r0, #0x2
    beq L_0202384c
    ldr r0, =data_02087a98
    ldr r1, =data_02087930
    mov r2, #0x5
    mov r4, #0x2
    bl func_02022cf8
    ldr r0, =data_02087a98
    ldr r1, =data_02087c48
    mov r2, #0x4
    bl func_02022cf8
L_0202384c:
    ldr r0, =data_0206e6b4
    ldrb r0, [r0, #0x1e]
    tst r0, #0x4
    beq L_02023880
    ldr r0, =data_02087d68
    ldr r1, =data_02087930
    mov r2, #0x4
    mov r4, #0x3
    bl func_02022cf8
    ldr r0, =data_02087d68
    ldr r1, =data_02087cd8
    mov r2, #0x5
    bl func_02022cf8
L_02023880:
    ldr r0, =data_0206e6b4
    ldrb r0, [r0, #0x1e]
    tst r0, #0x8
    beq L_020238d4
    mov r4, #0x4
    ldr r0, =data_02087930
    ldr r1, =data_02087c90
    mov r2, r4
    bl func_02022cf8
    ldr r0, =data_02087c90
    ldr r1, =data_02087c48
    mov r2, r4
    bl func_02022cf8
    ldr r0, =data_0206e6b4
    ldrb r0, [r0, #0x1e]
    tst r0, #0x10
    beq L_020238d4
    ldr r0, =data_02087b28
    ldr r1, =data_02087c90
    mov r2, #0x5
    bl func_02022cf8
L_020238d4:
    ldr r0, =data_0206e6b4
    ldrb r0, [r0, #0x1e]
    tst r0, #0x10
    beq L_02023928
    ldr r0, =data_02087a98
    ldr r1, =data_02087b28
    mov r2, #0x4
    mov r4, #0x5
    bl func_02022cf8
    ldr r0, =data_02087b28
    ldr r1, =data_02087c48
    mov r2, #0x4
    bl func_02022cf8
    ldr r0, =data_0206e6b4
    ldrb r0, [r0, #0x1e]
    tst r0, #0x20
    beq L_02023928
    ldr r0, =data_02087b28
    ldr r1, =data_02087bb8
    mov r2, r4
    bl func_02022cf8
L_02023928:
    ldr r0, =data_0206e6b4
    ldrb r0, [r0, #0x1e]
    tst r0, #0x20
    beq L_0202394c
    ldr r0, =data_02087c90
    ldr r1, =data_02087bb8
    mov r2, #0x4
    mov r4, #0x6
    bl func_02022cf8
L_0202394c:
    ldr ip, =data_0206c210
    ldr r1, =data_0206c1f8
    ldr r2, =data_0206c200
    add r0, sp, #0x10
    mov r3, r4
    str ip, [sp, #0x0]
    bl func_0204f468
    ldr r4, =data_020b8b74
    ldr r1, =data_0206e678
    add r0, sp, #0x10
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    ldr r0, =data_02064060
    bl func_0203ff44
    ldr r0, =data_0206c214
    bl func_0203fe8c
    bl func_020401c0
    mov r4, r0
    ldr r0, =data_0206c220
    bl func_0203fe8c
    bl func_020401c0
    ldr r2, [r4, #0x18]
    ldr r1, =data_0206e6b4
    str r2, [r0, #0x1c]
    ldrsb r2, [r1, #0xa0]
    cmp r2, #0x0
    bne L_02023a1c
    mov r0, #0x2
    bl func_02014cc8
    mov r4, r0
    mov r1, #0x2
    ldr r0, =data_0206c230
    str r1, [r4, #0x0]
    mov r1, #0x1
    str r1, [r4, #0x4]
    bl func_02043fa8
    strh r0, [r4, #0x28]
    ldr r1, =data_0206c230
    add r0, r4, #0x40
    bl func_02059164
    mov r0, r4
    bl func_02014e0c
    ldr r0, =data_0206e6b4
    mvn r2, #0x0
    add r1, r0, #0xa0
    swpb r0, r2, [r1]
    ldr r1, =data_02086ae8
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_02023b38
L_02023a1c:
    cmp r2, #0x1
    bne L_02023a80
    mov r0, #0x2
    bl func_02014cc8
    mov r4, r0
    mov r1, #0x2
    ldr r0, =data_0206c238
    str r1, [r4, #0x0]
    mov r1, #0x1
    str r1, [r4, #0x4]
    bl func_02043fa8
    strh r0, [r4, #0x28]
    ldr r1, =data_0206c238
    add r0, r4, #0x40
    bl func_02059164
    mov r0, r4
    bl func_02014e0c
    ldr r0, =data_0206e6b4
    mvn r2, #0x0
    add r1, r0, #0xa0
    swpb r0, r2, [r1]
    ldr r1, =data_02086ae8
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_02023b38
L_02023a80:
    mvn r0, #0x0
    cmp r2, r0
    bne L_02023b38
    ldrb r0, [r1, #0x5f]
    mov r0, r0, lsl #0x1a
    movs r0, r0, lsr #0x1f
    bne L_02023b38
    mov r0, #0x2
    bl func_02014cc8
    ldr r1, =data_0206e6b4
    mov r4, r0
    ldrb r0, [r1, #0x5f]
    add r1, r1, #0x5f
    mov r2, #0x2
    orr r0, r0, #0x20
    swpb r0, r0, [r1]
    ldr r0, =data_0206c240
    str r2, [r4, #0x0]
    mov r1, #0x1
    str r1, [r4, #0x4]
    bl func_02043fa8
    strh r0, [r4, #0x28]
    ldr r1, =data_0206c240
    add r0, r4, #0x40
    bl func_02059164
    mov r0, r4
    bl func_02014e0c
    ldr r0, =data_0206e6b4
    ldr r2, =data_020877b0
    add r1, r0, #0xa0
    mvn r0, #0x0
    swpb r0, r0, [r1]
    ldr r3, =data_02086ae8
    mov r4, #0x1
    add r2, r2, #0x13
    ldr r0, =data_0206c240
    swpb r1, r4, [r3]
    swpb r1, r4, [r2]
    bl func_02043fa8
    ldr r1, =data_020877b0
    sub r0, r0, #0x2
    add r1, r1, #0x15
    swpb r0, r0, [r1]
    ldr r0, =data_0206b8f8
    mov r1, #0x6
    str r1, [r0, #0x4]
L_02023b38:
    bl func_02014e7c
    bl func_02003e5c
    bl func_02004b1c
    mov r0, #0x0
    mov r1, #0x10
    mov r2, #0x1
    bl func_02022290
    mov r0, #0x0
    mov r1, #0x10
    mov r2, #0x2
    bl func_02022290
    add sp, sp, #0x30
    ldmfd sp!, {r4, pc}
}
// clang-format on
