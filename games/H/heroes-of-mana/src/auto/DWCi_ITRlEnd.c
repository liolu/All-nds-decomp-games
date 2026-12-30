/* compiler: 1.2/sp3 */
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 OS_SetIrqMask(u32 m);
extern void OS_SetIrqFunction(u32 a, u32 b);
extern u32 sOldVBlankHandler;
extern u32 sOldIrqMask;
void DWCi_ITRlEnd(void) {
    volatile u16 *r = (volatile u16 *) 0x04000208;
    u16 t           = *r;
    *r              = 0;
    OS_SetIrqMask(sOldIrqMask);
    OS_SetIrqFunction(1, sOldVBlankHandler);
}
