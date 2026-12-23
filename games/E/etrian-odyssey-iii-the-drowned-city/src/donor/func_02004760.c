/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02004e10 from z148-crazy-machines/src/donor/func_02004e10.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef struct OSExceptionState {
    void *handler;
    u32 reserved04;
    void *originalHandler;
    u32 exceptionOccurred;
} OSExceptionState;
extern OSExceptionState data_020ed928;
extern void func_020047d8(void);
void func_02004760(void) {
    volatile void **exceptionVector = (volatile void **) 0x02fffd9c;
    void *handler                   = *exceptionVector;

    data_020ed928.originalHandler = handler;
    data_020ed928.handler         = ((u32) handler >= 0x02600000 && (u32) handler < 0x02800000) ? handler : 0;

    if (data_020ed928.handler == 0) {
        *exceptionVector                                          = func_020047d8;
        *(volatile void **) ((u32) exceptionVector & ~0x00800000) = func_020047d8;
    }

    data_020ed928.exceptionOccurred = 0;
}
