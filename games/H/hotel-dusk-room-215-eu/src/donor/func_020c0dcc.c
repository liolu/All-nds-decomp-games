/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02002ed0 from atama-de-do-kotencotenco/src/donor/func_02002ed0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
extern u32 data_02100438;
extern void func_020c59a4(u32 dmaNo, void *dest, u32 data, u32 size);
extern void func_020c5a68(u32 data, void *dest, u32 size);
extern void func_020c0dcc(void);
extern void func_020c57d8(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(void *), void *arg);
void func_020c0dcc(void) {
    s32 i;

    if (data_02100438 != -1) {
        func_020c57d8(data_02100438, (void *) 0x04000330, 0, 0x10, 0, 0);
        func_020c59a4(data_02100438, (void *) 0x04000360, 0, 0x60);
    } else {
        func_020c5a68(0, (void *) 0x04000330, 0x10);
        func_020c5a68(0, (void *) 0x04000360, 0x60);
    }
    for (i = 0; i < 0x20; i++) {
        (*(vu32 *) 0x040004d0) = 0;
    }
}
