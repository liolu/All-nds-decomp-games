/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205ce58 from children-of-mana/src/auto/func_0205ce58.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef volatile u16 vu16;
typedef s32 BOOL;
extern u32 func_020c306c(void);
extern u32 func_020c3080(u32 state);
extern void func_020c0850(u32 mask);
extern void func_020c09d0(u32 mask, void *handler);
extern u32 _Z24EnableSpecificInterruptsj(u32 mask);
typedef void (*PxiCallback)(u32 tag, u32 data, BOOL err);
extern void func_020c56e0(void);
extern void func_020c5474(void);
typedef struct UnkPxiSystemWork {
    u8 unk_000[0x388];
    u32 unk_388[2];
} UnkPxiSystemWork;
static inline UnkPxiSystemWork *GetPxiSystemWork(void) {
    return (UnkPxiSystemWork *) 0x027ffc00;
}
extern u16 data_021fb4a4;
extern PxiCallback data_021fb4a8[32];
void func_020c56e0(void) {
    u32 enabled = func_020c306c();
    s32 i;

    if (!data_021fb4a4) {
        data_021fb4a4                  = 1;
        GetPxiSystemWork()->unk_388[0] = 0;
        for (i = 0; i < 32; i++) {
            data_021fb4a8[i] = 0;
        }
        (*(vu16 *) 0x04000184) = 0xc408;
        func_020c0850(0x40000);
        func_020c09d0(0x40000, func_020c5474);
        _Z24EnableSpecificInterruptsj(0x40000);

        for (i = 0;; i++) {
            s32 timeout;
            s32 sync               = (*(vu16 *) 0x04000180) & 0xf;
            (*(vu16 *) 0x04000180) = sync << 8;
            if (sync == 0 && i > 4) {
                break;
            }
            timeout = 1000;
            while (((*(vu16 *) 0x04000180) & 0xf) == sync) {
                if (timeout <= 0) {
                    i = 0;
                    break;
                }
                timeout--;
            }
        }
    }
    func_020c3080(enabled);
}
extern void func_020c5474(void);
