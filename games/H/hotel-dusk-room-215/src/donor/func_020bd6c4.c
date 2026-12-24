/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020015b8 from atama-de-do-kotencotenco/src/donor/func_020015b8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef volatile u16 vu16;
extern void func_020c334c(void);
extern u32 func_020c0a84(void);
extern u32 data_020fcf4c;
extern u16 data_021f954c;
extern void func_020bd848(void);
extern void func_020c37fc(u32 dmaNo, void *dest, u32 data, u32 size);
extern void func_020c38c0(u32 data, void *dest, u32 size);
extern u32 data_020fcf4c;
extern u16 data_021f954c;
void func_020bd6c4(void) {
    (*(vu16 *) 0x04000304) |= 0x8000;
    (*(vu16 *) 0x04000304) = ((*(vu16 *) 0x04000304) & ~0x20e) | 0x20e;
    (*(vu16 *) 0x04000304) |= 1;
    func_020bd848();

    while (data_021f954c == 0) {
        s32 lockId = func_020c0a84();
        if (lockId == -3) {
            func_020c334c();
        }
        data_021f954c = lockId;
    }

    (*(vu16 *) 0x04000004)          = 0;
    (*(u32 *) ((0x04000000) | 0x0)) = 0;

    if (data_020fcf4c != -1) {
        func_020c37fc(data_020fcf4c, (void *) &(*(vu16 *) ((0x04000000) | 0x8)), 0, 0x60);
        (*(u16 *) ((0x04000000) | 0x6c)) = 0;
        func_020c37fc(data_020fcf4c, (void *) &(*(u32 *) ((0x04001000) | 0x0)), 0, 0x70);
    } else {
        func_020c38c0(0, (void *) &(*(vu16 *) ((0x04000000) | 0x8)), 0x60);
        (*(u16 *) ((0x04000000) | 0x6c)) = 0;
        func_020c38c0(0, (void *) &(*(u32 *) ((0x04001000) | 0x0)), 0x70);
    }

    (*(u16 *) ((0x04000000) | 0x20)) = 0x100;
    (*(u16 *) ((0x04000000) | 0x26)) = 0x100;
    (*(u16 *) ((0x04000000) | 0x30)) = 0x100;
    (*(u16 *) ((0x04000000) | 0x36)) = 0x100;
    (*(u16 *) ((0x04001000) | 0x20)) = 0x100;
    (*(u16 *) ((0x04001000) | 0x26)) = 0x100;
    (*(u16 *) ((0x04001000) | 0x30)) = 0x100;
    (*(u16 *) ((0x04001000) | 0x36)) = 0x100;
}
