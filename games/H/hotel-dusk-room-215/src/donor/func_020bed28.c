/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02002ed0 from atama-de-do-kotencotenco/src/donor/func_02002ed0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
extern u32 data_020fcf4c;
extern void func_020c37fc(u32 dmaNo, void *dest, u32 data, u32 size);
extern void func_020c38c0(u32 data, void *dest, u32 size);
extern void func_020bed28(void);
extern void func_020c3630(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(void *), void *arg);
void func_020bed28(void) {
    s32 i;

    if (data_020fcf4c != -1) {
        func_020c3630(data_020fcf4c, (void *) 0x04000330, 0, 0x10, 0, 0);
        func_020c37fc(data_020fcf4c, (void *) 0x04000360, 0, 0x60);
    } else {
        func_020c38c0(0, (void *) 0x04000330, 0x10);
        func_020c38c0(0, (void *) 0x04000360, 0x60);
    }
    for (i = 0; i < 0x20; i++) {
        (*(vu32 *) 0x040004d0) = 0;
    }
}
