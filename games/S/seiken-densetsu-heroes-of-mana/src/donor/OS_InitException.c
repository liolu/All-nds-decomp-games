/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020074f4 from atama-de-do-kotencotenco/src/donor/func_020074f4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef void (*UnkIrqFunction)(void);
extern UnkIrqFunction SDK_AUTOLOAD_DTCM_START[22];
typedef void (*UnkExceptionHandler)(void *context, void *arg);
extern UnkExceptionHandler OSi_UserExceptionHandler;
extern u32 OSi_DebuggerHandler;
extern void OSi_ExceptionHandler(void);
void OS_InitException(void) {
    if (0x02600000 <= (*(u32 *) 0x027ffd9c) && (*(u32 *) 0x027ffd9c) < 0x02800000) {
        OSi_DebuggerHandler = (*(u32 *) 0x027ffd9c);
    } else {
        OSi_DebuggerHandler = 0;
    }

    if (OSi_DebuggerHandler == 0) {
        (*(u32 *) 0x027ffd9c)                                      = (u32) OSi_ExceptionHandler;
        (*(u32 *) ((u32) (u8 *) SDK_AUTOLOAD_DTCM_START + 0x3fdc)) = (u32) OSi_ExceptionHandler;
    }

    OSi_UserExceptionHandler = 0;
}
extern void OSi_ExceptionHandler(void);
