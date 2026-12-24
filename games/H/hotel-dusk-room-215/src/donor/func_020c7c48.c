/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200c238 from atama-de-do-kotencotenco/src/donor/func_0200c238.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef struct DGTHash2Context {
    unsigned long Intermediate_Hash[5];
    unsigned long Length_Low;
    unsigned long Length_High;
    int Message_Block_Index;
    unsigned char Message_Block[64];
    int Computed;
    int Corrupted;
} DGTHash2Context;
extern void func_020c8038(DGTHash2Context *ctx);
extern void func_020c7edc(DGTHash2Context *ctx, unsigned char *, unsigned long);
extern void func_020c7ce0(DGTHash2Context *ctx, unsigned char digest[20]);
extern void func_020c7c48(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
extern void *data_020fcf78;
extern void func_020c8088(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
// clang-format off
asm




 void func_020c7c48(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len){




	stmdb sp!, {r4, r5, r6, r7, r8, lr}
	sub sp, sp, #0xa0
	ldr lr, =data_020fcf78
	add ip, sp, #0x1c
	mov r8, r0
	mov r7, r1
	mov r6, r2
	mov r5, r3
	mov r4, ip
	ldmia lr!, {r0, r1, r2, r3}
	stmia ip!, {r0, r1, r2, r3}
	ldmia lr, {r0, r1, r2}
	stmia ip, {r0, r1, r2}
	add lr, sp, #0x38
	add ip, sp, #8
	str lr, [sp, #0x24]
	ldr lr, =func_020c8038
	str ip, [sp, #0x28]
	ldr ip,=func_020c7edc
	str lr, [sp, #0x2c]
	ldr lr, =func_020c7ce0
	str ip, [sp, #0x30]
	ldr ip, [sp, #0xb8]
	str lr, [sp, #0x34]
	str ip, [sp]
	mov r3, r5
	mov r0, r8
	mov r1, r7
	mov r2, r6
	str r4, [sp, #4]
	bl func_020c8088
	add sp, sp, #0xa0
	ldmia sp!, {r4, r5, r6, r7, r8, lr}
	bx lr


}
// clang-format on
extern void func_020c7ce0(DGTHash2Context *ctx, unsigned char digest[20]);
extern void func_020c7edc(DGTHash2Context *ctx, unsigned char *, unsigned long);
extern void func_020c8038(DGTHash2Context *ctx);
extern void func_020c8088(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
