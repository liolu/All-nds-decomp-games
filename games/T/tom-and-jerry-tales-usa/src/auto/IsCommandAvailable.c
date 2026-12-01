typedef int BOOL;
typedef unsigned int u32;
// volatile: memory-mapped emulator register
typedef volatile u32 vu32;
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 enabled);
BOOL OS_IsRunOnEmulator(void);

BOOL IsCommandAvailable(void) {
    u32 enabled;
    u32 result;

    if (!OS_IsRunOnEmulator()) {
        return 1;
    }
    enabled              = OS_DisableInterrupts();
    *(vu32 *) 0x04fff200 = 0x10;
    result               = *(vu32 *) 0x04fff200;
    OS_RestoreInterrupts(enabled);
    return result ? 1 : 0;
}
