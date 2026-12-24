/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020030d4 from atama-de-do-kotencotenco/src/donor/func_020030d4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_020bef74(void);
extern void func_020bec3c(volatile void *fifo);
void func_020bef74(void) {
    func_020bec3c(((vu32 *) 0x04000400));
    while ((*(vu32 *) 0x04000600) & 0x8000000) {
    }
}
extern void func_020bec3c(register volatile void *fifo);
