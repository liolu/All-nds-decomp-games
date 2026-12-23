/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200aca0 from z148-crazy-machines/src/donor/func_0200aca0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_0200b348(u32 result, void *arg);
extern void func_0200b558(u32 *sendData, int num);
typedef void (*PMCallback)(u32 result, void *arg);
extern void func_02005308(u32 cycle);
extern void func_0200b348(u32 result, void *arg);
extern u32 func_0200b4d4(u32 *sendData, int num, u16 *retValue, PMCallback callback, void *arg);
extern void func_0200b558(u32 *sendData, int num);
extern void func_0200b348(u32 result, void *arg);
extern u32 func_0200b4d4(u32 *sendData, int num, u16 *retValue, PMCallback callback, void *arg);
void func_0200b558(u32 *sendData, int num) {
    volatile u32 result;

    while (1) {
        result = 0xFFFF0000;
        while (func_0200b4d4(sendData, num, 0, func_0200b348, (void *) &result) != 0) {
            func_02005308(0x51D23);
        }
        while (result == 0xFFFF0000) {
            func_02005308(0x51D23);
        }
        if (result == 0) {
            break;
        }
        func_02005308(0x51D23);
    }
}
