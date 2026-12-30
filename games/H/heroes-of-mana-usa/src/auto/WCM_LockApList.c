/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
extern int OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(int);
extern u8 *WCMi_GetSystemWork(void);
int WCM_LockApList(int on) {
    int s = OS_DisableInterrupts();
    u8 *p = WCMi_GetSystemWork();
    if (p == 0) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    if (on) {
        on        = p[0x226a] != 0;
        p[0x226a] = 1;
    } else {
        on        = p[0x226a] != 0;
        p[0x226a] = 0;
    }
    OS_RestoreInterrupts(s);
    return on;
}
