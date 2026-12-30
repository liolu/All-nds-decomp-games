/* compiler: 1.2/sp2p3 */
extern int OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(int);
extern volatile unsigned data_ov123_020df200;
extern unsigned short *data_ov123_020df228;
extern volatile unsigned data_ov123_020df22c;
void CPSi_ConsumeFrame(void) {
    int irq             = OS_DisableInterrupts();
    data_ov123_020df200 = data_ov123_020df200 + *(unsigned short *) ((char *) data_ov123_020df228 + data_ov123_020df200);
    if (data_ov123_020df200 >= data_ov123_020df22c) {
        data_ov123_020df200 = 0;
    }
    OS_RestoreInterrupts(irq);
}
