/* compiler: 1.2/sp2p3 */
extern int OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(int);
extern volatile unsigned sRecvBufReadPos;
extern unsigned short *sRecvBuf;
extern volatile unsigned sRecvBufSize;
void CPSi_ConsumeFrame(void) {
    int irq = OS_DisableInterrupts();
    sRecvBufReadPos += *(unsigned short *) ((char *) sRecvBuf + sRecvBufReadPos);
    if (sRecvBufReadPos >= sRecvBufSize) {
        sRecvBufReadPos = 0;
    }
    OS_RestoreInterrupts(irq);
}
