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
extern void DGT_Hash2Reset(DGTHash2Context *ctx);
extern void DGT_Hash2SetSource(DGTHash2Context *ctx, unsigned char *, unsigned long);
extern void DGT_Hash2GetDigest(DGTHash2Context *ctx, unsigned char digest[20]);
extern void DGT_Hash2CalcHmac(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
extern void *data_02037b00;
extern void func_02015ba0(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
// clang-format off
asm




 void DGT_Hash2CalcHmac(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len){




	stmdb sp!, {r4, r5, r6, r7, r8, lr}
	sub sp, sp, #0xa0
	ldr lr, =data_02037b00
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
	ldr lr, =DGT_Hash2Reset
	str ip, [sp, #0x28]
	ldr ip,=DGT_Hash2SetSource
	str lr, [sp, #0x2c]
	ldr lr, =DGT_Hash2GetDigest
	str ip, [sp, #0x30]
	ldr ip, [sp, #0xb8]
	str lr, [sp, #0x34]
	str ip, [sp]
	mov r3, r5
	mov r0, r8
	mov r1, r7
	mov r2, r6
	str r4, [sp, #4]
	bl func_02015ba0
	add sp, sp, #0xa0
	ldmia sp!, {r4, r5, r6, r7, r8, lr}
	bx lr


}
// clang-format on
extern void DGT_Hash2GetDigest(DGTHash2Context *ctx, unsigned char digest[20]);
extern void DGT_Hash2SetSource(DGTHash2Context *ctx, unsigned char *, unsigned long);
extern void DGT_Hash2Reset(DGTHash2Context *ctx);
extern void func_02015ba0(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
