typedef int BOOL;
typedef unsigned int u32;
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 enabled);
void SNDi_CallAlarmHandler(u32 data);

void PxiFifoCallback(u32 tag, u32 data, BOOL err) {
    u32 enabled = OS_DisableInterrupts();
    SNDi_CallAlarmHandler(data);
    OS_RestoreInterrupts(enabled);
}
