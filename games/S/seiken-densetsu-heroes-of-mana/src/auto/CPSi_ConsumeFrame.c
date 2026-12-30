/* compiler: 1.2/sp2p3 */
extern int OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(int);
extern volatile unsigned data_ov123_020da6e0;
extern unsigned short *data_ov123_020da708;
extern volatile unsigned data_ov123_020da70c;
void CPSi_ConsumeFrame(void) {
    int irq             = OS_DisableInterrupts();
    data_ov123_020da6e0 = data_ov123_020da6e0 + *(unsigned short *) ((char *) data_ov123_020da708 + data_ov123_020da6e0);
    if (data_ov123_020da6e0 >= data_ov123_020da70c) {
        data_ov123_020da6e0 = 0;
    }
    OS_RestoreInterrupts(irq);
}
